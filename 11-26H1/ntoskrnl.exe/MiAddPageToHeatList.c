/*
 * XREFs of MiAddPageToHeatList
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiChangePageHeatImmediate
 *     MiCoalesceFreeLargePages
 *     MiCoalesceFreeSmallPages
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiReplenishPageSlist
 *     MiWalkImageMakePageHot
 *     MiZeroPageMakeHot
 * Callees:
 *     MiAddPageToHeatRanges
 *     MiIssuePageHeatList
 */

char __fastcall MiAddPageToHeatList(unsigned int *a1, __int64 a2, int a3)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8

  v4 = MiAddPageToHeatRanges(a1, a2, a3);
  if ( v4 )
  {
    LOBYTE(v4) = MiIssuePageHeatList((int *)a1, v5, v6);
  }
  return v4;
}
