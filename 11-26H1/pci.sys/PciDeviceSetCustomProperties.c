/*
 * XREFs of PciDeviceSetCustomProperties
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PciBridgeAssembleCustomProperties
 *     PciDeviceAssembleCustomProperties
 *     PciDeviceCleanupStaleCustomProperties
 */

__int64 __fastcall PciDeviceSetCustomProperties(__int64 a1)
{
  char *v2; // rbx
  __int64 v3; // rbp
  DEVPROPTYPE Type; // ecx
  void *Data; // rax
  PVOID *v6; // rsi
  _BYTE v8[16]; // [rsp+40h] [rbp-778h] BYREF
  char v9; // [rsp+50h] [rbp-768h] BYREF

  memmove(v8, &PciDeviceDefaultPropertyList, 0x758uLL);
  if ( *(_BYTE *)(a1 + 52) )
  {
    PciBridgeAssembleCustomProperties(a1, (__int64)v8);
  }
  else
  {
    PciDeviceAssembleCustomProperties((_QWORD *)a1, (__int64)v8);
  }
  PciDeviceCleanupStaleCustomProperties(a1, (__int64)v8);
  v2 = &v9;
  v3 = 47LL;
  do
  {
    if ( *((int *)v2 + 4) < 0 )
    {
      goto LABEL_12;
    }
    Type = *((_DWORD *)v2 - 1);
    if ( (Type & 0x1000) != 0 || Type == 18 )
    {
      v6 = (PVOID *)(v2 + 8);
      Data = (void *)*((_QWORD *)v2 + 1);
      if ( !Data )
      {
        goto LABEL_12;
      }
    }
    else
    {
      Data = v2 + 8;
      v6 = (PVOID *)(v2 + 8);
    }
    IoSetDevicePropertyData(
      *(PDEVICE_OBJECT *)(a1 + 128),
      *((const DEVPROPKEY **)v2 - 2),
      0,
      *((_DWORD *)v2 - 2),
      Type,
      *(_DWORD *)v2,
      Data);
    if ( (*((_DWORD *)v2 - 1) & 0x1000) != 0 )
    {
      ExFreePoolWithTag(*v6, 'BicP');
      *v6 = 0LL;
    }
LABEL_12:
    v2 += 40;
    --v3;
  }
  while ( v3 );
  return 0LL;
}
