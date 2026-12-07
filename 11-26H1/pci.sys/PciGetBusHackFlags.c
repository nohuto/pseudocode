/*
 * XREFs of PciGetBusHackFlags
 * Callers:
 *     PciAddDevice
 * Callees:
 *     PciGetRegistryValue
 */

__int64 __fastcall PciGetBusHackFlags(__int64 a1, _DWORD *a2)
{
  void *v2; // rbx
  _DEVICE_OBJECT *v3; // rcx
  NTSTATUS v5; // edi
  int RegistryValue; // eax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  *a2 = 0;
  v3 = *(_DEVICE_OBJECT **)(a1 + 312);
  LODWORD(v8) = 0;
  v9 = 0LL;
  Handle = 0LL;
  v5 = IoOpenDeviceRegistryKey(v3, 1u, 0xF003Fu, &Handle);
  if ( v5 >= 0 )
  {
    RegistryValue = PciGetRegistryValue(L"HackFlags", 0LL, Handle, 4, &v9, (ULONG *)&v8);
    v2 = (void *)v9;
    if ( RegistryValue >= 0 )
    {
      if ( v9 && (_DWORD)v8 == 4 )
      {
        *a2 = *(_DWORD *)v9;
      }
      v5 = 0;
    }
    else
    {
      v5 = 0;
      if ( RegistryValue != -1073741772 )
      {
        v5 = RegistryValue;
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'BicP');
  }
  return (unsigned int)v5;
}
