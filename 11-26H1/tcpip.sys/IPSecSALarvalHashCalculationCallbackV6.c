/*
 * XREFs of IPSecSALarvalHashCalculationCallbackV6
 * Callers:
 *     IPSecSALarvalHashCalculationCallback
 * Callees:
 *     WfpFinalHash
 *     WfpInitializeHashContext
 *     WfpUpdateHash
 */

__int64 IPSecSALarvalHashCalculationCallbackV6()
{
  __int64 v0; // r10
  __int64 v1; // r10
  __int64 v2; // r10
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  WfpInitializeHashContext(&v4);
  WfpUpdateHash(v0 + 4, 0x10u, &v4);
  WfpUpdateHash(v1 + 20, 0x10u, &v4);
  WfpUpdateHash(v2 + 64, 8u, &v4);
  return WfpFinalHash((__int64)&v4);
}
