/*
 * XREFs of PciDeviceEnablePri @ 0x1C0015788
 * Callers:
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C004B460 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciDeviceQueryPri @ 0x1C001594C (PciDeviceQueryPri.c)
 *     PciDeviceSetPriControl @ 0x1C0015B1C (PciDeviceSetPriControl.c)
 *     PciSetOutstandingPageRequests @ 0x1C0015BBC (PciSetOutstandingPageRequests.c)
 */

__int64 __fastcall PciDeviceEnablePri(ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rdx
  int v3; // edi
  int v4; // r8d
  unsigned __int8 v6; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v7; // [rsp+31h] [rbp-Fh] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v9; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v10; // [rsp+78h] [rbp+38h] BYREF

  PciDeviceQueryPri(
    BugCheckParameter1,
    (unsigned int)&v8,
    (unsigned int)&v7,
    (unsigned int)&v10,
    (__int64)&v6,
    (__int64)&v9);
  if ( (_BYTE)v8 )
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v7 | (unsigned __int64)(2 * (v6 | (2 * (v10 | (2 * (v9 | (2 * (unsigned int)(unsigned __int8)v8))))))),
      0LL,
      0LL);
  PciSetOutstandingPageRequests(BugCheckParameter1);
  LOBYTE(v2) = 1;
  v3 = PciDeviceSetPriControl(BugCheckParameter1, v2, 0LL);
  if ( v3 >= 0 )
    return 0LL;
  v4 = *(unsigned __int16 *)(BugCheckParameter1 + 204);
  v8 = 0;
  PciWriteDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (__int64)&v8, v4 + 12, 4);
  return (unsigned int)v3;
}
