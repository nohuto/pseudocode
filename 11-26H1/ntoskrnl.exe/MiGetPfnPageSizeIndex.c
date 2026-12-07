/*
 * XREFs of MiGetPfnPageSizeIndex
 * Callers:
 *     MiActivePageClaimCandidate
 *     MiAddPostHibernateZeroPagesToBitmap
 *     MiBeginPageAccessor
 *     MiCanPageBeScrubbed
 *     MiChangePagesPartitionId
 *     MiCoalesceActivePagesIntoFree
 *     MiConvertActiveLargePageToSmall
 *     MiConvertLargeFreePageToActive
 *     MiDemoteLargeFreePage
 *     MiDemoteLocalLargePage
 *     MiDemoteValidLargePageOneLevel
 *     MiFindContiguousPagesLarge
 *     MiFindLargeNodePage
 *     MiFinishLargePageFree
 *     MiFreeContiguousLargePageRun
 *     MiFreeLargePages
 *     MiFreeMdlPageRun
 *     MiGetBaseResidentPageForBugCheck
 *     MiGetFastLargePages
 *     MiGetPagesRemainingInResidentPage
 *     MiInitializeFoundLargeNodePage
 *     MiInitializeLargeMdlLeafPfns
 *     MiInsertDemotedPages
 *     MiInsertFreeZeroPage
 *     MiInsertPossiblyBadPage
 *     MiLargePageHasNoDanglingReferences
 *     MiLargePagePromote
 *     MiLargePfnPromoteCandidate
 *     MiLoadAttributeChangeFrame
 *     MiMakeMdlPfnsDesiredSize
 *     MiMirrorRemoveInactivePages
 *     MiMoveHibernatePageFreeToZero
 *     MiMovePageToFreeList
 *     MiNextPhysicallyContiguousPfnWorthTrying
 *     MiPageFreeToZero
 *     MiPartitionTransferAllocateLargePages
 *     MiProbeUnlockPage
 *     MiProcessPageGroupInfo
 *     MiReplenishPageSlist
 *     MiScrubLargePageRegions
 *     MiSetPageZeroInProgress
 *     MiSetPfnRemovalRequested
 *     MiStopPageAccessor
 *     MiTradePage
 *     MiTransferPartitionPageRun
 *     MiTryUnlinkNodeLargePages
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdateLargePageSectionPfns
 *     MiWalkFreeZeroListHead
 *     MiZeroChainWorker
 *     MiZeroWithUltraSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPfnPageSizeIndex(__int64 a1)
{
  unsigned int v1; // edx

  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 && (v1 = *(_DWORD *)(a1 + 36), (v1 & 0x18000000) != 0) )
  {
    return 3 - ((v1 >> 27) & 3);
  }
  else
  {
    return 3LL;
  }
}
