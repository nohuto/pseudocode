/*
 * XREFs of MiIsDecayPfn
 * Callers:
 *     MiAcquirePageListSynchronization
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiAgePteWorker
 *     MiAllocateWsle
 *     MiBoostUnmapPfn
 *     MiCombineInitialFinish
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiComputeCombineHash
 *     MiDecommitSharedPageTail
 *     MiDeprioritizeVirtualAddresses
 *     MiDuplicateCloneLeaf
 *     MiEnqueuePageList
 *     MiIdentifyPfn
 *     MiIdentifyPfnWrapper
 *     MiInsertPageInList
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 *     MiInsertSecondaryListStandbyPage
 *     MiMakePageAvoidRead
 *     MiMirrorReduceBlackWrites
 *     MiPfnShareCountIsZero
 *     MiQueryPfn
 *     MiQueryPteAddResidentAttributes
 *     MiQueryPteAttributes
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceTransitionPageInList
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 *     MiResolveProtoPteFault
 *     MiRestoreTransitionPte
 *     MiSafeLockPageAtDpc
 *     MiSetPageZeroInProgress
 *     MiSharedInsertPfnChainInList
 *     MiStandbyPageContentsIntact
 *     MiStoreCheckCandidatePage
 *     MiSwapNumaStandbyPage
 *     MiSynchronizeFastPageInsert
 *     MiTradePage
 *     MiTrimThisWsle
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 *     MiUnlinkSingleBatchPage
 *     MiUnlinkStandbyPage
 *     MiUnlinkStandbyPfn
 *     MiUpdateOldPteWorker
 *     MiUpdatePageAttributeStamp
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePfnPriority
 *     MiUpdatePrefetchPriority
 *     MiWalkPagesOnLists
 *     MiWsleFree
 *     MmSetPfnListInfo
 *     MmUnmapViewInSystemCache
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsDecayPfn(ULONG_PTR a1)
{
  return a1 >= qword_140E34B70 && a1 < qword_140E34B70 + 2048;
}
