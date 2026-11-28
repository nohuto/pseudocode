/*
 * XREFs of ExpressEnablePri @ 0x140035E9C
 * Callers:
 *     ExpressEnableSvm @ 0x140035FC4 (ExpressEnableSvm.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     ExpressQueryPri @ 0x140036200 (ExpressQueryPri.c)
 *     ExpressSetPriControl @ 0x140036518 (ExpressSetPriControl.c)
 */

__int64 __fastcall ExpressEnablePri(ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rcx
  unsigned int v7; // r8d
  unsigned __int8 v9; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v10; // [rsp+31h] [rbp-Fh] BYREF
  int v11; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v13; // [rsp+78h] [rbp+38h] BYREF

  LOBYTE(v11) = 0;
  v10 = 0;
  v12 = 0;
  v9 = 0;
  v13 = 0;
  ExpressQueryPri(
    BugCheckParameter1,
    (unsigned int)&v11,
    (unsigned int)&v10,
    (unsigned int)&v13,
    (__int64)&v9,
    (__int64)&v12);
  if ( (_BYTE)v11 )
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v10 | (unsigned __int64)(2 * (v9 | (2 * (v13 | (2 * (v12 | (2 * (unsigned int)(unsigned __int8)v11))))))),
      0LL,
      0LL);
  v2 = *(_QWORD *)(BugCheckParameter1 + 8);
  v3 = *(unsigned __int16 *)(BugCheckParameter1 + 290) + 8;
  v11 = 0;
  PciReadDeviceConfig(v2, (unsigned __int8 *)&v11, v3, 4u);
  PciWriteDeviceConfig(
    *(_QWORD *)(BugCheckParameter1 + 8),
    (unsigned __int8 *)&v11,
    *(unsigned __int16 *)(BugCheckParameter1 + 290) + 12,
    4u);
  LOBYTE(v4) = 1;
  v5 = ExpressSetPriControl(BugCheckParameter1, v4, 0LL);
  if ( v5 >= 0 )
    return 0LL;
  v6 = *(_QWORD *)(BugCheckParameter1 + 8);
  v7 = *(unsigned __int16 *)(BugCheckParameter1 + 290) + 12;
  v11 = 0;
  PciWriteDeviceConfig(v6, (unsigned __int8 *)&v11, v7, 4u);
  return (unsigned int)v5;
}
