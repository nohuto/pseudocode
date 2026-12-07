/*
 * XREFs of MiGetPfnSlabType
 * Callers:
 *     MiAcquirePageListSynchronization
 *     MiAddPageToInsertList
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiAgePteWorker
 *     MiAllocateWsle
 *     MiBetterDriverPageNeeded
 *     MiBoostUnmapPfn
 *     MiCheckContiguityTradeEligible
 *     MiCombineInitialFinish
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiCompleteSecureProcessFault
 *     MiDecommitSharedPageTail
 *     MiDeprioritizeVirtualAddresses
 *     MiDuplicateCloneLeaf
 *     MiEnqueuePageList
 *     MiFinalizeImageHeaderPage
 *     MiFindSuitableLookasideReplacement
 *     MiFreeLargeInitializationCodePages
 *     MiFreeMdlPageRun
 *     MiFreeSmallPageFromMdl
 *     MiGetBadPageResources
 *     MiGetStandbyPageType
 *     MiHandleBootImage
 *     MiHandleForkTransitionPte
 *     MiIdentifyPfn
 *     MiInitializeBootLoadedDriverPfnRange
 *     MiInitializeBootShadowStackPage
 *     MiInsertFreeZeroPage
 *     MiInsertPageInList
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 *     MiInsertProtectedStandbyPage
 *     MiInsertPurgedPages
 *     MiInsertSecondaryListStandbyPage
 *     MiIsFreeSlabPage
 *     MiIsPfnFromChargedSlabAllocation
 *     MiJumpStackTarget
 *     MiKernelShadowStackIdealForCaching
 *     MiLockCode
 *     MiLockStealSystemVm
 *     MiLockTargetPageForTrade
 *     MiMakeDriverPagesPrivate
 *     MiMakePageAvoidRead
 *     MiPfnShareCountIsZero
 *     MiPfnsWorthTrying
 *     MiPfPrepareReadList
 *     MiProtectDriverSectionPte
 *     MiPurgeSlabEntry
 *     MiQueryPfn
 *     MiQueryPteAddResidentAttributes
 *     MiQueryPteAttributes
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceStandbyLookaside
 *     MiReplaceTransitionPageInitializeTargetPfn
 *     MiReplaceTransitionPageInList
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 *     MiResolveProtoPteFault
 *     MiRestoreTransitionPte
 *     MiSharedInsertPfnChainInList
 *     MiSkipStandbyEntries
 *     MiStandbyPageContentsIntact
 *     MiStoreCheckCandidatePage
 *     MiSwapStackPage
 *     MiSynchronizeFastPageInsert
 *     MiTradePageMarkedTransition
 *     MiTrimThisWsle
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 *     MiUnlinkSecondaryListStandbyPage
 *     MiUnlinkSingleBatchPage
 *     MiUnlinkStandbyPage
 *     MiUnlinkStandbyPfn
 *     MiUpdateBootHpatPagesInUse
 *     MiUpdateOldPteWorker
 *     MiUpdatePageAttributeStamp
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePfnPriority
 *     MiUpdatePrefetchPriority
 *     MiWaitForInPageComplete
 *     MiWalkEntireSubsection
 *     MiWalkImageReleasePage
 *     MiWsleFree
 *     MmSetPfnListInfo
 *     MmUnmapViewInSystemCache
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPfnSlabType(__int64 a1)
{
  int v1; // ecx

  if ( byte_140E3C0E6
    && (v1 = *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)((a1 + 0x220000000000LL) / 48) >> 9)),
        (_BYTE)v1) )
  {
    return (unsigned int)(v1 - 1);
  }
  else
  {
    return 9LL;
  }
}
