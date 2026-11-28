/*
 * XREFs of PciDeviceDisablePri @ 0x1C001569C
 * Callers:
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C004B3E0 (PciIommuBusInterface_DisableSvmCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciDeviceQueryPri @ 0x1C001594C (PciDeviceQueryPri.c)
 *     PciDeviceSetPriControl @ 0x1C0015B1C (PciDeviceSetPriControl.c)
 */

__int64 __fastcall PciDeviceDisablePri(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // r14d
  unsigned int v6; // edx
  int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned __int8 v11; // [rsp+30h] [rbp-10h] BYREF
  char v12; // [rsp+31h] [rbp-Fh] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int8 v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int8 v15; // [rsp+88h] [rbp+48h] BYREF

  LOBYTE(a3) = 1;
  v4 = 0;
  v5 = PciDeviceSetPriControl(BugCheckParameter1, 0LL, a3);
  if ( v5 < 0 )
  {
    v6 = 0;
    goto LABEL_7;
  }
  v7 = 0;
  v15 = 0;
  v11 = 0;
  v5 = 0;
  v14 = 0;
  LOBYTE(v13) = 0;
  while ( 1 )
  {
    PciDeviceQueryPri(
      BugCheckParameter1,
      (unsigned int)&v12,
      (unsigned int)&v11,
      (unsigned int)&v15,
      (__int64)&v13,
      (__int64)&v14);
    if ( (_BYTE)v13 )
      break;
    KeStallExecutionProcessor(0x2710u);
    if ( (unsigned int)++v7 >= 0xA )
    {
      v4 = 1;
      v6 = v11 | (4 * (v15 | (2 * v14)));
LABEL_7:
      KeBugCheckEx(0x4Cu, BugCheckParameter1, v6, v5, v4);
    }
  }
  v8 = *(_QWORD *)(BugCheckParameter1 + 8);
  v9 = *(unsigned __int16 *)(BugCheckParameter1 + 204) + 12;
  v13 = 0;
  PciWriteDeviceConfig(v8, (__int64)&v13, v9, 4);
  return 0LL;
}
