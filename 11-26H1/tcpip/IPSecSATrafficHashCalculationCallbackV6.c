/*
 * XREFs of IPSecSATrafficHashCalculationCallbackV6 @ 0x140280A6C
 * Callers:
 *     IPSecSATrafficHashCalculationCallback @ 0x1402809D0 (IPSecSATrafficHashCalculationCallback.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x14011FD08 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140122634 (WfpInitializeHashContext.c)
 */

__int64 IPSecSATrafficHashCalculationCallbackV6()
{
  __int64 v0; // r10
  __int64 v1; // r10
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  WfpInitializeHashContext(&v3);
  WfpUpdateHash(v0 + 4, 0x10u, &v3);
  if ( (*(_DWORD *)(v1 + 188) & 4) == 0 )
    WfpUpdateHash(v1 + 20, 0x10u, &v3);
  WfpUpdateHash(v1 + 64, 8u, &v3);
  return WfpFinalHash((__int64)&v3);
}
