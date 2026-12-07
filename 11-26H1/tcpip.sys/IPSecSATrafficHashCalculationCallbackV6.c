/*
 * XREFs of IPSecSATrafficHashCalculationCallbackV6
 * Callers:
 *     IPSecSATrafficHashCalculationCallback
 * Callees:
 *     WfpFinalHash
 *     WfpInitializeHashContext
 *     WfpUpdateHash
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
  {
    WfpUpdateHash(v1 + 20, 0x10u, &v3);
  }
  WfpUpdateHash(v1 + 64, 8u, &v3);
  return WfpFinalHash((__int64)&v3);
}
