/*
 * XREFs of ExpressEnablePri
 * Callers:
 *     ExpressEnableSvm
 * Callees:
 *     ExpressQueryPri
 *     ExpressSetPriControl
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall ExpressEnablePri(ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // r8d
  unsigned __int8 v8; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v9[15]; // [rsp+31h] [rbp-Fh] BYREF
  int v10; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v11; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v12; // [rsp+78h] [rbp+38h] BYREF

  LOBYTE(v10) = 0;
  v9[0] = 0;
  v11 = 0;
  v8 = 0;
  v12 = 0;
  ExpressQueryPri(BugCheckParameter1, &v10, v9, &v12, &v8, &v11);
  if ( (_BYTE)v10 )
  {
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v9[0] | (unsigned __int64)(2 * (v8 | (2 * (v12 | (2 * (v11 | (2 * (unsigned int)(unsigned __int8)v10))))))),
      0LL,
      0LL);
  }
  v2 = *(_QWORD *)(BugCheckParameter1 + 8);
  v3 = *(unsigned __int16 *)(BugCheckParameter1 + 290) + 8;
  v10 = 0;
  PciReadDeviceConfig(v2, (unsigned __int8 *)&v10, v3, 4u);
  PciWriteDeviceConfig(
    *(_QWORD *)(BugCheckParameter1 + 8),
    (unsigned __int8 *)&v10,
    *(unsigned __int16 *)(BugCheckParameter1 + 290) + 12,
    4u);
  v4 = ExpressSetPriControl(BugCheckParameter1, 1, 0);
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(BugCheckParameter1 + 8);
  v6 = *(unsigned __int16 *)(BugCheckParameter1 + 290) + 12;
  v10 = 0;
  PciWriteDeviceConfig(v5, (unsigned __int8 *)&v10, v6, 4u);
  return (unsigned int)v4;
}
