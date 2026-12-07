/*
 * XREFs of KiRemoveSystemWorkPriorityKick
 * Callers:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbPostRelease@LegacyAutoBoost@@YAXPEAX@Z
 *     ?KiAbpUmPreWait@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbTryReclaimOrphanedEntries@LegacyAutoBoost@@YAKPEAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRIES@@@Z
 *     ?KiForceIdleStartDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleStopDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     CcForceWriteThrough
 *     CcGetVirtualAddress
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceSharedLite
 *     ExDisownFastResource
 *     ExInitializeFastResourceAcquired
 *     ExInterlockedInsertTailList
 *     ExInterlockedRemoveHeadList
 *     ExIsFastResourceHeld
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireSpinLockDisabled
 *     ExpComputeCyclesPerYield
 *     ExpConvertSharedToExclusiveImmediately
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseSpinLockDisabled
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseFastResource
 *     ExReleasePushLockEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleasePushLockSharedEx
 *     FsRtlReleaseHeaderMutex
 *     HvlPerformEndOfInterrupt
 *     HvlpReleaseHypercallPage
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopLiveDumpProcessCorralStateChange
 *     KdPollBreakIn
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBoostPriorityThread
 *     KeCheckAndApplyBamQos
 *     KeClearForceIdle
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeExitRetpoline
 *     KeLoadMTRR
 *     KeRcuReadUnlock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KeRemovePriQueue
 *     KeRemoveQueueDpcEx
 *     KeResumeThreadCycleAccumulation
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetForceIdle
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeSetTimeAdjustment
 *     KeShouldYieldProcessor
 *     KeSrcuReadLock
 *     KeSrcuReadUnlock
 *     KeThawExecution
 *     KeUpdateThreadTag
 *     KeUpdateTotalCyclesCurrentThread
 *     KeWaitForAlertByThreadId
 *     KeWakeAddressAll
 *     KeYieldExecution
 *     KiAcquireReleaseDpcData
 *     KiBeginThreadAccountingPeriod
 *     KiBugCheckRecoveryCleanupFromCrashDump
 *     KiBugCheckRecoveryFreezeProcessorDpc
 *     KiCalibrateTimeAdjustment
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckAndRearmForceIdle
 *     KiCheckForPendingQosUpdate
 *     KiCheckRuntimeHistoryHashTableCleanup
 *     KiCheckWaitNext
 *     KiChooseTargetProcessor
 *     KiCompleteDirectSwitchThread
 *     KiComputeDispatchInterruptCost
 *     KiCopyCounters
 *     KiDirectSwitchThread
 *     KiDispatchException
 *     KiDispatchInterrupt
 *     KiDpcRuntimeHistoryHashTableGrowIfNeeded
 *     KiDpcWatchdog
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExecuteDpc
 *     KiExecuteDpcDelegate
 *     KiExecuteSmtIsolationThread
 *     KiFixupControlProtectionKernelModeReturnMismatch
 *     KiFlushQueuedDpcsWorker
 *     KiFreezeTargetExecution
 *     KiGroupSchedulingGenerationEnd
 *     KiHaltOnAddress
 *     KiInitializeProcessorCycleAccumulation
 *     KiInsertNewDpcRuntime
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiRcuReadLock
 *     KiReduceByEffectiveIdleSmtSet
 *     KiResetForceIdle
 *     KiResumeThreadCycleAccumulation
 *     KiRetireDpcList
 *     KiScheduleBugcheckRecovery
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinSearchContext
 *     KiSelectIdleProcessor
 *     KiSetAddressPolicy
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetNextClockTickDueTime
 *     KiSetPageAttributesTable
 *     KiSetThreadSchedulingGroup
 *     KiSrcuCheckQuiescent
 *     KiSrcuNotifyWorkerDpcRoutine
 *     KiSrcuQueueGracePeriodReport
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiSwapThread
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiTimerExpirationDpc
 *     KiUpdateBugcheckRecoveryProgress
 *     KiUpdateProcessorCount
 *     KiUpdateRunTime
 *     KiUpdateSpeculationControl
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiWakeAddressAll
 *     KxReenterRetpolinedCode
 *     MiDecommitPages
 *     MiDeleteVaDirect
 *     MiPeriodicGoodCitizen
 *     MiReapplyImportOptimizationIsr
 *     MiWalkPageTablesEvaluatePte
 *     ObpReleaseLookupContext
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 *     PoSetProcessorQos
 *     PpmBeginActiveTimeAccumulation
 *     PpmCheckCustomRun
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 *     PpmIdleSnapConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleUpdateConcurrency
 *     PpmInstallFeedbackCounters
 *     PpmParkReportParkedCore
 *     PpmParkSnapNodeStatistics
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 *     PpmResetInterruptRate
 *     PpmSnapPerformanceAccumulation
 *     PpmUpdatePerformanceFeedback
 *     PspRevertContainerImpersonation
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PspUnlockThreadSecurityShared
 *     PspUpdateContainerImpersonation
 *     PsReferencePrimaryTokenWithTag
 *     RtlpFcWriteHighLowHigh
 *     RtlpHpReleaseQueuedLockExclusive
 * Callees:
 *     EtwTraceXSchedulerPriorityKickSend
 *     HvlpSetRegister64
 */

void __fastcall KiRemoveSystemWorkPriorityKick(__int64 a1)
{
  int *v1; // r8
  int v3; // r11d
  _BYTE *v4; // rcx
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rdx

  v1 = *(int **)(a1 + 36728);
  v3 = *v1;
  if ( (*v1 & 0x280000) != 0 )
  {
    return;
  }
  if ( v1[5] )
  {
    return;
  }
  if ( v1[7] )
  {
    return;
  }
  if ( v1[8] )
  {
    return;
  }
  if ( *((_QWORD *)v1 + 5) != *((_QWORD *)v1 + 6) )
  {
    return;
  }
  v4 = *(_BYTE **)(a1 + 56);
  if ( !v4 || *(_BYTE *)(a1 + 34789) )
  {
    return;
  }
  v5 = *v4 & 0x7F;
  if ( !v5 )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 == v6 || *(_QWORD *)(a1 + 8) == v6 && !v7 )
    {
      v5 = KiVpThreadSystemWorkPriority;
      goto LABEL_13;
    }
  }
  if ( v5 != 63 )
  {
LABEL_13:
    if ( v5 >= 16 )
    {
      return;
    }
    goto LABEL_14;
  }
  v5 = 0;
LABEL_14:
  if ( (unsigned int)(unsigned __int8)v3 - 1 <= 0x1E
    && (unsigned __int8)v3 > v5
    && (unsigned __int8)v3 >= KiVpThreadSystemWorkPriority )
  {
    v1[3] = 3;
    if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 && !KeGetPcr()->Prcb.CombinedNmiMceActive )
    {
      *(_BYTE *)(a1 + 34789) = 1;
      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(a1 + 36), 3);
      *(_BYTE *)(a1 + 34789) = 0;
    }
    HvlpSetRegister64(589851, 0xFFFFFFFEuLL);
  }
}
