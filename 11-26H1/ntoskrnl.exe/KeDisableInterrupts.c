/*
 * XREFs of KeDisableInterrupts
 * Callers:
 *     CcForceWriteThrough
 *     CcGetVirtualAddress
 *     ExInterlockedRemoveHeadList
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireSpinLockDisabled
 *     ExpComputeCyclesPerYield
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlFlushRangeListTb
 *     HvlGetGpaPagesAccessState
 *     HvlGetSparseGpaPagesAccessState
 *     HvlLpReadCpuid
 *     HvlLpReadMultipleMsr
 *     HvlLpWriteMultipleMsr
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlpAcquireHypercallPage
 *     HvlpGetLogicalProcessorProperty
 *     HvlpSetPowerProperty
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopLiveDumpProcessCorralStateChange
 *     KdPollBreakIn
 *     KeCheckAndApplyBamQos
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeExitRetpoline
 *     KeFreezeExecution
 *     KeLoadMTRR
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KeRemoveQueueDpcEx
 *     KeSetTimeAdjustment
 *     KeSrcuReadLock
 *     KeSrcuReadUnlock
 *     KeWakeAddressAll
 *     KiAcquireReleaseDpcData
 *     KiBugCheckRecoveryFreezeProcessorDpc
 *     KiBugCheckRecoveryPrepareForCrashDump
 *     KiCalibrateTimeAdjustment
 *     KiCheckForPendingQosUpdate
 *     KiCheckWaitNext
 *     KiComputeDispatchInterruptCost
 *     KiFixupControlProtectionKernelModeReturnMismatch
 *     KiFreezeTargetExecution
 *     KiInitializeProcessorCycleAccumulation
 *     KiRcuCheckQuiescent
 *     KiRcuReadLock
 *     KiResetForceIdle
 *     KiSetAddressPolicy
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetNextClockTickDueTime
 *     KiSetPageAttributesTable
 *     KiSrcuCheckQuiescent
 *     KiSrcuNotifyWorkerDpcRoutine
 *     KiSrcuQueueGracePeriodReport
 *     KiUpdateBugcheckRecoveryProgress
 *     KiUpdateRunTime
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiWakeAddressAll
 *     KxReenterRetpolinedCode
 *     MiReapplyImportOptimizationIsr
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 *     PopSaveHiberContext
 *     PoSetProcessorQos
 *     PpmBeginActiveTimeAccumulation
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
 *     PpmUpdatePerformanceFeedback
 *     RtlpFcWriteHighLowHigh
 * Callees:
 *     <none>
 */

bool KeDisableInterrupts()
{
  volatile signed __int32 *SchedulerAssist; // rdx
  __int16 v2; // [rsp+0h] [rbp-8h]

  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  return (v2 & 0x200) != 0;
}
