/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x1402817F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x14011FD08 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140122634 (WfpInitializeHashContext.c)
 */

__int64 IPSecSASPIHashCalculationCallback()
{
  __int64 v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 4u, &v2);
  return WfpFinalHash((__int64)&v2);
}
