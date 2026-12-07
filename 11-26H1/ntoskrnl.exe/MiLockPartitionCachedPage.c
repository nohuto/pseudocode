/*
 * XREFs of MiLockPartitionCachedPage
 * Callers:
 *     MiCopyProtoPtes
 *     MiLockLeafPage
 *     MiLockTransitionLeafPageEx
 *     MiPfPutPagesInTransition
 *     MiPurgeSubsection
 *     MiSoftFaultMappedView
 *     MiTryLockLeafPage
 *     MmCheckCachedPageStates
 * Callees:
 *     MiReturnFreeZeroPage
 *     MiReuseStandbyPage
 */

ULONG_PTR __fastcall MiLockPartitionCachedPage(ULONG_PTR a1, char a2)
{
  if ( (a2 & 2) != 0 )
  {
    return a1;
  }
  MiReuseStandbyPage(a1);
  MiReturnFreeZeroPage(a1, 0);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 0LL;
}
