/*
 * XREFs of IPSecSALarvalHashCalculationCallbackV4 @ 0x1402826B4
 * Callers:
 *     IPSecSALarvalHashCalculationCallback @ 0x140282690 (IPSecSALarvalHashCalculationCallback.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x14011FD08 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140122634 (WfpInitializeHashContext.c)
 */

__int64 IPSecSALarvalHashCalculationCallbackV4()
{
  __int64 v0; // r10
  __int64 v1; // r10
  __int64 v2; // r10
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  WfpInitializeHashContext(&v4);
  WfpUpdateHash(v0 + 4, 4u, &v4);
  WfpUpdateHash(v1 + 8, 4u, &v4);
  WfpUpdateHash(v2 + 64, 8u, &v4);
  return WfpFinalHash((__int64)&v4);
}
