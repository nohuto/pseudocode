/*
 * XREFs of ExAcquireSpinLockExclusiveAtDpcLevel
 * Callers:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmCompressManagerRefreshTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     CarAcquireDbLockAtDpcLevelSafe
 *     DbgpInsertDebugPrintCallback
 *     DbgpRemoveDebugPrintCallback
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuHandleFaultWorkerRoutine
 *     HalpIommuReportIommuFault
 *     HsaHandleInterrupt
 *     HsaIommuEventLogWorkerRoutine
 *     IommupDeviceRegisterFaultCallback
 *     IommupDeviceUnregisterFaultCallback
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IvtHandleInterrupt
 *     IvtIommuFaultLogWorkerRoutine
 *     KeForceResumeProcess
 *     KeFreezeProcess
 *     KeSetAffinityProcess
 *     KeSetDisableBoostProcess
 *     KeSetPriorityAndQuantumProcess
 *     KeSetProcessSchedulingGroup
 *     KeSetUserAffinityThread
 *     KeThawMultiProcess
 *     KeTransitionProcessorParkState
 *     KeUpdateSoftParkRankList
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiSearchForNewThread
 *     KiSoftParkElectionDpcRoutine
 *     KiSoftParkElectionUnparkProcessor
 *     MiAbandonPrivatePfn
 *     MiAcquireCachedPageLocks
 *     MiAcquirePageListSynchronization
 *     MiAcquireReleaseLock
 *     MiActivateCombineBlock
 *     MiAddMdlTracker
 *     MiAddPageToInsertList
 *     MiAddPendingBadPageNode
 *     MiAllocateEnclavePages
 *     MiAllocateEngineDescriptor
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiAllocateWsle
 *     MiAsyncSlabReplenish
 *     MiBadPageInserted
 *     MiBeginPageAccessor
 *     MiCaptureWriteWatchDirtyBit
 *     MiChangePagingFileMaximum
 *     MiCheckAndUpdateIoAttribution
 *     MiCheckForControlAreaDeletion
 *     MiClearFileOnlyPfn
 *     MiClearFilePointer
 *     MiClearPteAccessed
 *     MiClearVadTrimBehind
 *     MiConsumeOverCommit
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiCopyTradePageMetaData
 *     MiCreateDecayPfn
 *     MiCreateProcessLargePageCacheAnchor
 *     MiDbgMarkPfnModified
 *     MiDecayNodeNowEmpty
 *     MiDecommitRemoveEnclavePageForce
 *     MiDecrementCloneBlockReference
 *     MiDecrementLargeSubsections
 *     MiDeleteDebuggerPatches
 *     MiDeleteProcessShadow
 *     MiDeleteSlabEntriesForIdentity
 *     MiDeleteTransitionPte
 *     MiDemoteSlabEntry
 *     MiDereferenceAccelerator
 *     MiDereferenceControlAreaPfnList
 *     MiDereferenceIoPages
 *     MiDereferencePageRuns
 *     MiDrainCrossPartitionUsage
 *     MiEliminateOverlappingExtents
 *     MiEmptyDecayClusterTimers
 *     MiEnforcePartitionAffinity
 *     MiEnforceWorkingSetLimit
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiFileOnlyPfnMarkedBad
 *     MiFindFreePageFileSpace
 *     MiFlowThroughInsertNode
 *     MiFlowThroughRemoveNode
 *     MiFlushDirtyBitsToPfn
 *     MiFreeCombineBlock
 *     MiFreedUnusedPfnPagesDpc
 *     MiFreeHardwareDescriptor
 *     MiFreeListPageContentsChanged
 *     MiFreeModifiedReservations
 *     MiFreeProcessLargePageCache
 *     MiFreeUltraMapping
 *     MiFreezeIoPfnNode
 *     MiGatherMappedPages
 *     MiGetCachedPoolPages
 *     MiGetCrossPartitionCharges
 *     MiGetHugeBadRangeFromNode
 *     MiGetPerfectColorHeadPage
 *     MiGetUltraMdlContext
 *     MiHandleForkPagefilePte
 *     MiIncreaseAvailablePages
 *     MiInitializeNewPfns
 *     MiInitializeNonPagedPoolThresholds
 *     MiInitializeSystemPageTable
 *     MiInsertActivePageTableLinksTail
 *     MiInsertDanglingProtos
 *     MiInsertFreeZeroPage
 *     MiInsertHugeRangeInList
 *     MiInsertPageInList
 *     MiInsertPageLockBadList
 *     MiInsertPageLockModNoWriteList
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 *     MiInsertPteTracker
 *     MiInsertSecondaryListStandbyPage
 *     MiInsertSlabEntry
 *     MiInsertUnusedSegment
 *     MiInsertUnusedSubsectionInternal
 *     MiLockActivePageTableInList
 *     MiLockAllMemoryLists
 *     MiLockIoPfnTree
 *     MiLockLowestPrioritySecondaryStandbyPage
 *     MiLockLowestValidPageTableEx
 *     MiLockMemoryListsCallback
 *     MiLockNestedPageTable
 *     MiLockPageLeafPageTable
 *     MiLockPageListAndFirstPage
 *     MiLockPageTableInternal
 *     MiLockPartitionPair
 *     MiLockSectionControlArea
 *     MiLockSlabAllocator
 *     MiLockSlabRepurposedStandbyList
 *     MiLockVadTree
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiMakeEntireHugePfnGood
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMakeSystemAddressValid
 *     MiMakeSystemRangeAvailable
 *     MiManageUltraSpacePageTable
 *     MiMapMdlWithLargePages
 *     MiMapPageFileHash
 *     MiMapSystemCachePage
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMarkSystemVaAllocated
 *     MiMirrorZeroFreeListsCallback
 *     MiMoveBackgroundZeroThreads
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveDirtyBitsToPfns
 *     MiNoPagesLastChance
 *     MiObtainDynamicVa
 *     MiOutPageSingleKernelStack
 *     MiPageFreeToZero
 *     MiPartitionTrimmedEnough
 *     MiPerformMemoryChange
 *     MiPerformVadSplitting
 *     MiPfPutPagesInTransition
 *     MiPreventControlAreaDeletion
 *     MiPulseCommitSignal
 *     MiPulseLowAvailableEvent
 *     MiPurgeFileOnlyPfn
 *     MiQueuePageFileExtension
 *     MiReacquireWalkLocks
 *     MiRebuildLargePages
 *     MiReferenceAccelerator
 *     MiReferenceControlAreaPfn
 *     MiReferencePageRuns
 *     MiReleaseNonPagedResources
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveActivePageTableLinks
 *     MiRemoveDecayClusterTimer
 *     MiRemoveFaultNode
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemoveLowestPriorityStandbyPage
 *     MiRemovePendingBadPageNode
 *     MiRemovePteTracker
 *     MiRemoveUnusedSegment
 *     MiRemoveUnusedSubsection
 *     MiReplaceActivePageTableLinks
 *     MiReplaceTransitionPageInList
 *     MiReplenishCombineResources
 *     MiReplenishUltraPageTables
 *     MiReplicatePteChange
 *     MiRepurposeDecayNode
 *     MiResolveAwePageConflict
 *     MiRestoreTransitionPte
 *     MiResumeBackgroundZeroing
 *     MiRetainSubsection
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnPhysicalPoolPages
 *     MiRewritePteWithLockBit
 *     MiSectionCreated
 *     MiSetIoPfnNodeCellsActive
 *     MiSetSubsectionModified
 *     MiSetVadDeleted
 *     MiSignalCommitSignals
 *     MiSignalLargePageRebuild
 *     MiSignalNewAcceleratorsAvailable
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSubsectionProtosCreated
 *     MiSwapNumaStandbyPage
 *     MiSyncCommitSignals
 *     MiSynchronizeFastPageInsert
 *     MiSynchronizeSystemVa
 *     MiTerminateWsle
 *     MiTrimSharedPage
 *     MiTrimViewLeafPte
 *     MiUnlinkAccelerator
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockNestedPageTableWritePte
 *     MiUnmapMdlCommon
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateCommitCounts
 *     MiUpdateLargePageBitMap
 *     MiUpdatePageFileBlockOwner
 *     MiUpdatePageFileList
 *     MiUpdatePartitionCacheMemoryDpc
 *     MiUpdateSlabTypeAvailablePages
 *     MiUpdateSystemProtoPtesTree
 *     MiWaitForPageWriteCompletion
 *     MiWakeLargePageRebuild
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiWalkLevelCompleted
 *     MiWalkPagesOnLists
 *     MiWalkPageTablesPrepareToDescend
 *     MiWalkPtesForWriteWatchState
 *     MiWritePageFileHash
 *     MiWriteVadFlags
 *     MiWriteVadFlags2
 *     MiWsleFlush
 *     MiZeroSectionObjectPointer
 *     MmAccessFault
 *     MmAdjustWorkingSetSizeEx
 *     MmCheckCachedPageStates
 *     MmGetControlAreaPartition
 *     MmInSwapProcess
 *     MmLockLoadedModuleListExclusive
 *     MmOutSwapProcess
 *     MmReportParkedProcessors
 *     MmUnlockPages
 *     MmUpdateMdlTracker
 *     MmUpdateMdlTrackerForMdlSwitch
 *     PoFxSetComponentLatency
 *     PopPepLockActivityLink
 *     PopPepProcessEvent
 *     PopPepWork
 *     PspIumReplenishPartitionPages
 *     RtlpAcquirePropStoreLockExclusive
 *     SmAcquireReleaseCharges
 *     ViAvlAcquireTableLockAtDpcLevel
 *     ViDeadlockDetectionLock
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     VmpFlushTb
 *     VmpFlushTbVaRange
 *     VslIumEfiRuntimeService
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 */

void __stdcall ExAcquireSpinLockExclusiveAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  unsigned int v2; // edi
  LONG i; // edx
  __int64 j; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock, 0xFFu);
    return;
  }
  v2 = 0;
  if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
  {
    v2 = ExpWaitForSpinLockExclusiveAndAcquire(SpinLock, 0xFFu);
  }
  for ( i = *SpinLock; (*SpinLock & 0xBFFFFFFF) != 0x80000000; i = *SpinLock )
  {
    if ( (i & 0x40000000) == 0 )
    {
      _InterlockedOr(SpinLock, 0x40000000u);
    }
    if ( (++v2 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
    {
      if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
      {
LABEL_22:
        HvlNotifyLongSpinWait(v2);
        continue;
      }
      for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
      {
        v5 = KiProcessorBlock[j];
        if ( (*(_BYTE *)(v5 + 35) & 1) != 0 )
        {
          v6 = *(_QWORD *)(v5 + 36728);
          if ( !v6 || !*(_BYTE *)(v6 + 65) || !*(_BYTE *)(v6 + 64) )
          {
            goto LABEL_22;
          }
        }
      }
    }
    _mm_pause();
  }
}
