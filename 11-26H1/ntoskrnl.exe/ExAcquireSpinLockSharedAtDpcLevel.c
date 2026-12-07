/*
 * XREFs of ExAcquireSpinLockSharedAtDpcLevel
 * Callers:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     CarAcquireDbLockAtDpcLevelSafe
 *     DbgEnumerateCallback
 *     DbgpRemoveDebugPrintCallback
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     InsertEventEntryInLookUpTable
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     KeSetUserGroupAffinityThread
 *     KiActivateWaiterQueueWithThreadLock
 *     KiRundownMutants
 *     KiSetLegacyAffinityThread
 *     KiUpdateProcessAvailableCpuState
 *     KiVpBackingThreadYieldExecution
 *     MiAbortCombineScan
 *     MiActOnValidPte
 *     MiAgeTargetedWorkingSet
 *     MiBackgroundZeroComplete
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckSlabPage
 *     MiComputeHardAgingPercent
 *     MiCopyFileOnlyPage
 *     MiCreateCombineAnchor
 *     MiCreateCommit
 *     MiDecommitRemoveEnclavePageForce
 *     MiDecommitSharedPageTail
 *     MiDoesControlAreaHaveUserWritableReferences
 *     MiEmptyDecayClusterTimers
 *     MiFastLockLeafPageTable
 *     MiFindFreePageFileSpace
 *     MiFindOptimalEngineToAddThread
 *     MiFindPageFileMemoryExtent
 *     MiFinishMdlForMappedFileFault
 *     MiFreePageToSlabAllocator
 *     MiGenerateAccessViolation
 *     MiGetOptimalEngineMix
 *     MiGetPageFromSlabAllocator
 *     MiGetPageInHugePageBadStatus
 *     MiGetPartitionNodeInformation
 *     MiGetPrototypePteBoundaries
 *     MiGetPrototypePteRanges
 *     MiGetSharedProtosAtDpc
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiIdentifyProtoPage
 *     MiInitializeEngineWorkAffinity
 *     MiInsertSlabEntry
 *     MiIsCalibrationWorthwhile
 *     MiKernelStackVaToStackNode
 *     MiLocateCloneAddress
 *     MiLocateSubsectionNode
 *     MiLockIoPfnTree
 *     MiLockPageListAndFirstPage
 *     MiLockPageListAndLastPage
 *     MiLockPageTableInternal
 *     MiLockWorkingSetSharedAtDpc
 *     MiMergeNewProcessAffinity
 *     MiObtainPagefileHashes
 *     MiObtainParkedCoreMasks
 *     MiPageFileLargestBitmapsRun
 *     MiProtoFaultLog
 *     MiReacquireWalkLocks
 *     MiReferenceControlAreaFileWithTag
 *     MiResolveMappedFileFaultGetCopyExtents
 *     MiStartingOffset
 *     MiStopHugePageAccessor
 *     MiSuitableZeroingProcessorAvailable
 *     MiSystemImageHasPrivateFixups
 *     MiTransientCombineAddress
 *     MiWalkLevelCompleted
 *     MiWsleFlush
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmIsFileObjectAPagingFile
 *     MmLockLoadedModuleListShared
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 *     RtlpAcquirePropStoreLockShared
 *     vDbgPrintExWithPrefixInternalHelper
 *     ViAvlAcquireTableLockAtDpcLevel
 *     ViDeadlockDetectionLock
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     VmpInvalidateOutstandingFaults
 *     VmpQueryAccessedState
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 */

void __stdcall ExAcquireSpinLockSharedAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(SpinLock);
    v1 = *SpinLock & 0x7FFFFFFF;
    while ( 1 )
    {
      v2 = v1;
      v1 = _InterlockedCompareExchange(SpinLock, v1 + 1, v1);
      if ( v2 == v1 )
      {
        break;
      }
      if ( v1 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(SpinLock, 0xFFu);
        return;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(SpinLock, 0xFFu);
  }
}
