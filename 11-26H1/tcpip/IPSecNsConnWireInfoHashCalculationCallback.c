/*
 * XREFs of IPSecNsConnWireInfoHashCalculationCallback @ 0x140281A40
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x14011FD08 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140122634 (WfpInitializeHashContext.c)
 */

__int64 IPSecNsConnWireInfoHashCalculationCallback()
{
  __int64 v0; // r10
  __int64 v1; // r10
  __int64 v2; // r10
  __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // r10
  _BYTE *v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  WfpInitializeHashContext(&v9);
  WfpUpdateHash(v0 + 4, 4u, &v9);
  WfpUpdateHash(v1 + 8, 4u, &v9);
  WfpUpdateHash(v2 + 12, 2u, &v9);
  WfpUpdateHash(v3 + 14, 2u, &v9);
  WfpUpdateHash(v4 + 64, 1u, &v9);
  if ( *v6 == 1 )
  {
    v7 = 66LL;
  }
  else
  {
    WfpUpdateHash(v5 + 66, 2u, &v9);
    v7 = 70LL;
  }
  WfpUpdateHash(v7 + v5, 2u, &v9);
  return WfpFinalHash((__int64)&v9);
}
