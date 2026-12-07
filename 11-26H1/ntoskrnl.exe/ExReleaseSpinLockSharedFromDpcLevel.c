/*
 * XREFs of ExReleaseSpinLockSharedFromDpcLevel
 * Callers:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbReleaseLocksForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbReleaseTeeLockForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     CarReleaseDbLockFromDpcLevel
 *     DbgEnumerateCallback
 *     DbgpRemoveDebugPrintCallback
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     ExProtectPoolEx
 *     InsertEventEntryInLookUpTable
 *     IoPageReadEx
 *     IoSynchronousPageWriteEx
 *     IoTryReleasePages
 *     IovAiReleaseDbLockFromDpcLevel
 *     KeSetSelectedCpuSetsThread
 *     KeSetUserGroupAffinityThread
 *     KiActivateWaiterQueueWithThreadLock
 *     KiRundownMutants
 *     KiSetLegacyAffinityThread
 *     KiUpdateProcessAvailableCpuState
 *     KiVpBackingThreadYieldExecution
 *     MiAbortCombineScan
 *     MiAbsorbPossibleEngineChanges
 *     MiAcquirePageListSynchronization
 *     MiActOnValidPte
 *     MiAgeAweRegions
 *     MiAgeTargetedWorkingSet
 *     MiApplyDebuggerPatches
 *     MiArePagefileContentsCorrupted
 *     MiBackgroundZeroComplete
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckSlabPage
 *     MiCloneWriteWatch
 *     MiComputeHardAgingPercent
 *     MiComputeMaximumFaultCluster
 *     MiComputeUnusedSegmentReduction
 *     MiCopyFileOnlyPage
 *     MiCreateCombineAnchor
 *     MiCreateCommit
 *     MiDecommitRemoveEnclavePageForce
 *     MiDecommitSharedPageTail
 *     MiDeleteAwePageTables
 *     MiDoesControlAreaHaveUserWritableReferences
 *     MiEmptyDecayClusterTimers
 *     MiEndingOffsetWithLock
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiFaultGetFileExtents
 *     MiFindFreePageFileSpace
 *     MiFindOptimalEngineToAddThread
 *     MiFindPageFileMemoryExtent
 *     MiFinishMdlForMappedFileFault
 *     MiFinishUnlinkBatch
 *     MiFreePageToSlabAllocator
 *     MiFreezeIoPfnNode
 *     MiGenerateAccessViolation
 *     MiGetChannelInformation
 *     MiGetControlAreaPtes
 *     MiGetListOfPendingBadPages
 *     MiGetOptimalEngineMix
 *     MiGetPageFromSlabAllocator
 *     MiGetPageInHugePageBadStatus
 *     MiGetPartitionNodeInformation
 *     MiGetPrivatePageCount
 *     MiGetPrototypePteBoundaries
 *     MiGetPrototypePteRanges
 *     MiGetSharedProtosAtDpc
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiIdentifyProtoPage
 *     MiInitializeCachedExtentWalker
 *     MiInitializeEngineWorkAffinity
 *     MiInPagePageTable
 *     MiInsertPagesInList
 *     MiInsertSlabEntry
 *     MiIsCalibrationWorthwhile
 *     MiKernelStackVaToStackNode
 *     MiLocateCloneAddress
 *     MiLocateCombineBlock
 *     MiLocateSubsectionNode
 *     MiLockPageListAndFirstPage
 *     MiLockPageListAndLastPage
 *     MiMarkHugeRangeTransition
 *     MiMergeNewProcessAffinity
 *     MiObtainPagefileHashes
 *     MiObtainParkedCoreMasks
 *     MiObtainReferencedVadEx
 *     MiPageFileLargestBitmapsRun
 *     MiPartitionTrimmedEnough
 *     MiProtoFaultApplyPrivateFixups
 *     MiProtoFaultLog
 *     MiPurgeSlabEntries
 *     MiReferenceControlAreaFile
 *     MiReferenceControlAreaFileWithTag
 *     MiReferencePfBackedSection
 *     MiReleasePartitionHugeIoSpace
 *     MiRemoveLowestPriorityStandbyPage
 *     MiResolveMappedFileFaultGetCopyExtents
 *     MiReturnLockedVadOrNextVa
 *     MiStartingOffset
 *     MiStopHugePageAccessor
 *     MiSuitableZeroingProcessorAvailable
 *     MiSystemImageHasPrivateFixups
 *     MiTransientCombineAddress
 *     MiTransientPageListWriter
 *     MiTrimSection
 *     MiUnfreezeIoPfnNode
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 *     MiUnlockIoPfnTree
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetShared
 *     MiUpdateEngineAffinities
 *     MiVadSupportsCombine
 *     MiWorkingSetManager
 *     MiWsleFlush
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmFlushSection
 *     MmIsFileObjectAPagingFile
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnlockLoadedModuleListShared
 *     MmUnmapReservedMapping
 *     PfSnGetFileInformation
 *     PoFxSetComponentLatency
 *     RtlpReleasePropStoreLockShared
 *     vDbgPrintExWithPrefixInternalHelper
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViDeadlockDetectionUnlock
 *     ViPtReleaseTreeLockFromDpcLevel
 *     VmpInvalidateOutstandingFaults
 *     VmpPrefetchVirtualAddresses
 *     VmpQueryAccessedState
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 */

void __stdcall ExReleaseSpinLockSharedFromDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(SpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(SpinLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(SpinLock, retaddr);
  }
}
