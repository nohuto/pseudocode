/*
 * XREFs of IPSecNsConnHostInfoHashCalculationCallback @ 0x14026CE00
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x14011FD08 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140122634 (WfpInitializeHashContext.c)
 */

__int64 IPSecNsConnHostInfoHashCalculationCallback()
{
  __int64 v0; // r10
  __int64 v1; // r10
  __int64 v2; // r10
  __int64 v3; // r10
  _BYTE *v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  WfpInitializeHashContext(&v7);
  WfpUpdateHash(v0 + 4, 4u, &v7);
  WfpUpdateHash(v1 + 8, 4u, &v7);
  WfpUpdateHash(v2 + 64, 1u, &v7);
  if ( *v4 == 1 )
  {
    v5 = 68LL;
  }
  else
  {
    WfpUpdateHash(v3 + 68, 2u, &v7);
    v5 = 70LL;
  }
  WfpUpdateHash(v5 + v3, 2u, &v7);
  return WfpFinalHash((__int64)&v7);
}
