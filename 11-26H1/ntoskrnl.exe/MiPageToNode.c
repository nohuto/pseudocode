/*
 * XREFs of MiPageToNode
 * Callers:
 *     MI_GET_NODE_FROM_VALID_PTE
 *     MiAddExpansionNonPagedPool
 *     MiAddPhysicalMemoryChunks
 *     MiAddRuns
 *     MiAllocateBadPagesForMdl
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocatePageFileReadResources
 *     MiBeginPageAccessor
 *     MiCanBeginHugeIoPageAccessor
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCheckSlabPage
 *     MiCoalesceActivePagesIntoFree
 *     MiCoalesceFreeLargePages
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiCreateDynamicPfns
 *     MiCreateIoPfnNode
 *     MiCreateKernelHalSlabRange
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiDeleteClusterPage
 *     MiDemoteLargeFreePage
 *     MiDemoteSlabEntriesDpc
 *     MiDemoteValidLargePageOneLevel
 *     MiDescribePageRun
 *     MiDrainZeroLookasides
 *     MiEnableNewPfns
 *     MiFinalizeImageHeaderPage
 *     MiFindSuitableLookasideReplacement
 *     MiFreeLargePageMemory
 *     MiFreeLargePages
 *     MiFreeLargeProcessPagesToCache
 *     MiFreePagesFromMdl
 *     MiFreeSlabPage
 *     MiGetEnclavePageList
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiGetPageToTrade
 *     MiGetPartitionNodeInformation
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiGroupZeroHugeRange
 *     MiHandleForkValidPteCopy
 *     MiHotRemoveHugeRange
 *     MiHugePageOperation
 *     MiHugeRangeFreeToZero
 *     MiInitializeMdlBatchPages
 *     MiInitializeMdlOneNodeBatchPages
 *     MiInsertHugeRangeInList
 *     MiInsertPageInList
 *     MiInsertSecondaryListStandbyPage
 *     MiKernelShadowStackIdealForCaching
 *     MiLargePagePromote
 *     MiMapContiguousMemoryLarge
 *     MiMapNewPfns
 *     MiMigratePfn
 *     MiModwriterAssignPageFileAddresses
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveBadPageChargesCrossPartition
 *     MiMoveHibernateHugeRangesFreeToZeroCallback
 *     MiMoveHibernatePageFreeToZero
 *     MiMovePageToFreeList
 *     MiNextPhysicallyContiguousPfnWorthTrying
 *     MiPageFreeToZero
 *     MiPfnBestZeroAttribute
 *     MiPrefetchPreallocatePages
 *     MiPruneStandbyPages
 *     MiPurgePartitionStandby
 *     MiQueryPteAddResidentAttributes
 *     MiQueryPteAttributes
 *     MiRecordLargePageCandidate
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceTransitionPageInList
 *     MiReplenishPageSlist
 *     MiReplenishUltraPageTables
 *     MiReturnPhysicalPoolPages
 *     MiSetPfnRemovalRequested
 *     MiSharedInsertPfnChainInList
 *     MiSharePagesLockPageTable
 *     MiSoftFaultClusterTradeInitialize
 *     MiSoloZeroHugeRange
 *     MiStopPageAccessor
 *     MiStoreCheckCandidatePage
 *     MiSwapNumaStandbyPage
 *     MiSynchronizeFastPageInsert
 *     MiTradePageMarkedBad
 *     MiTradePageMarkedTransition
 *     MiTryUnlinkNodeLargePages
 *     MiUnlinkHugeRangeEx
 *     MiUnlinkProtoPages
 *     MiUnlinkStandbyPage
 *     MiUpdateHugePageCounts
 *     MiUpdateHugeRangeZeroFreeBitmap
 *     MiUpdatePageAttributeStamp
 *     MiUpdatePartitionChildPageCounts
 *     MiWaitForInPageComplete
 *     MiWalkEntireSubsection
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 *     MiZeroLargePage
 *     MmDeleteKernelStack
 *     MmSetPfnListInfo
 *     MmUpdateSlabRangeType
 *     MxInsertEnclaveBootPages
 *     MxInsertFreePages
 *     MxMapPfnRange
 *     MxMarkPfnChannelHot
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageToNode(ULONG_PTR BugCheckParameter2)
{
  int v2; // eax
  char *v3; // rcx
  int i; // r8d
  int v6; // r9d
  __int64 v7; // rdx

  v2 = dword_140E2DA44;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v3 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2 < *(_QWORD *)v3)
    || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2 >= *((_QWORD *)v3 + 2) )
  {
    for ( i = 0; ; i = v6 + 1 )
    {
      while ( 1 )
      {
        if ( v2 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v6 = (i + v2) >> 1;
        v7 = 16LL * v6;
        v3 = (char *)qword_140E2DAA0 + v7;
        if ( BugCheckParameter2 >= *(_QWORD *)((char *)qword_140E2DAA0 + v7) )
        {
          break;
        }
        if ( !v6 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)qword_140E2DAA0 + v7, 0LL);
        }
        v2 = v6 - 1;
      }
      if ( v6 == dword_140E2DA44 || BugCheckParameter2 < *((_QWORD *)v3 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v2) >> 1;
  }
  return *((unsigned int *)v3 + 2);
}
