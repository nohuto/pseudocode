/*
 * XREFs of MiDiscardTransitionPfnEx
 * Callers:
 *     MiActOnTransitionPte
 *     MiCachedPageFinish
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiDiscardPteTransitionPage
 *     MiGetRepurposedSlabStandbyPage
 *     MiHandlePartitionCachedFault
 *     MiHandleTransitionFault
 *     MiLockMirrorWritePages
 *     MiMakeOutswappedPageResident
 *     MiPurgeSlabEntry
 *     MiRelinkTransitionSlabPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiRepurposeStandbySlabPage
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiUnlinkStandbyPfn
 *     MiWalkEntireSubsection
 *     MiWalkResetCommitPte
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     MiClearPfnReuseFields
 *     MiInsertPageInFreeOrZeroedList
 *     MiRestoreTransitionPte
 */

__int64 __fastcall MiDiscardTransitionPfnEx(ULONG_PTR a1, int a2)
{
  MiRestoreTransitionPte(a1);
  *(_QWORD *)(a1 + 24) &= 0xFFFFFF0000000000uLL;
  MiClearPfnReuseFields(a1);
  *(_QWORD *)(a1 + 24) |= 0x4000000000000000uLL;
  return MiInsertPageInFreeOrZeroedList((__int64)(a1 + 0x220000000000LL) / 48, a2 | 2u);
}
