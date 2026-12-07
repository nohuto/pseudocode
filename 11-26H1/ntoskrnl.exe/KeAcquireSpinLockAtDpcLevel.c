/*
 * XREFs of KeAcquireSpinLockAtDpcLevel
 * Callers:
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiIdealProcessorRebalancerTimerCallback@@YAXPEAU_KTIMER2@@PEAX@Z
 *     BgfxGrowDirtyRect
 *     BvgaAcquireLock
 *     CcPerformReadAhead
 *     CmpLazyFlushDpcRoutine
 *     DifKeAcquireSpinLockAtDpcLevelWrapper
 *     EtwpGetCrimsonStackKey
 *     EtwpLockUnlockBufferList
 *     EtwpStackRundown
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceSharedLite
 *     ExDisownFastResource
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpCancelTimer
 *     ExpDeleteTimer
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExpSetTimerObject
 *     ExpTimerAdjust
 *     ExpTimerApcRoutine
 *     ExpTimerDpcRoutine
 *     ExpTimerPause
 *     ExRemoveVirtualizedTimer
 *     ExWakeTimersPause
 *     ExWakeTimersResume
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlUninitializeFileLock
 *     HalConfigureAdapterChannel
 *     HalpAcquireHighLevelLock
 *     HalpAddAdapterToSystemList
 *     HalpAllocateDmaChannels
 *     HalpDmaControllerCancelTransfer
 *     HalpDmaControllerFlushChannel
 *     HalpDmaControllerProgramChannel
 *     HalpDmaControllerQueryMaxFragments
 *     HalpDmaControllerReadDmaCounter
 *     HalpDmaControllerValidateRequestLineBinding
 *     HalpDmaRemoveAdapterFromChannelQueue
 *     HalPerformEndOfInterrupt
 *     HalpFindAdapterByRequestLine
 *     HalpFreeDmaChannels
 *     HalpIommuTraceFault
 *     HalpReadWriteWheaPhysicalMemory
 *     IommuBeginDeviceReset
 *     IommuDisableDevicePasid
 *     IommuDomainAttachDevice
 *     IommuDomainAttachDeviceEx
 *     IommuDomainDetachDevice
 *     IommuEnableDevicePasid
 *     IommuFinalizeDeviceReset
 *     IommuFlushAllPasid
 *     IommuFlushTb
 *     IommupFindAndPopCachedDevice
 *     IommupMapDeviceInternal
 *     IommuProcessPageRequestQueue
 *     IommupUnmapDeviceInternal
 *     IommuSetAddressSpace
 *     IommuSetDeviceFaultReporting
 *     IopAcquireGlobalPassiveInterruptListLock
 *     IopCancelIrpsInCurrentThreadList
 *     IopDereferencePassiveInterruptBlock
 *     IopFindPassiveInterruptBlock
 *     IopLiveDumpGetCapturePages
 *     IopPassiveInterruptWorker
 *     IopQueueInvalidateBusRelationsRequest
 *     IoProcessPassiveInterrupts
 *     KdAcquireDebuggerLock
 *     KdCallPowerHandlers
 *     KdDeregisterPowerHandler
 *     KdDisableDebuggerWithLock
 *     KdEnableDebuggerWithLock
 *     KdPowerTransitionEx
 *     KdRegisterPowerHandler
 *     KeAcquireSpinLockForDpc
 *     KeCpuPartitionMoveCpus
 *     KeCpuSetReportParkedProcessors
 *     KeDeregisterBugCheckCallback
 *     KeDeregisterBugCheckReasonCallback
 *     KeEnumerateProcessorDpcs
 *     KeFreezeExecution
 *     KeIpiGenericCall
 *     KeRegisterBugCheckCallback
 *     KeRegisterBugCheckReasonCallback
 *     KeRemoveQueueDpcEx
 *     KeSetTagCpuSets
 *     KeTransitionProcessorParkState
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiAcquireCpuPartitionLock
 *     KiAcquireCpuPartitionLockAtDpcLevel
 *     KiAcquireReleaseDpcData
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiAcquireSecondarySignalListLock
 *     KiAddThreadToPrcbQueue
 *     KiCheckForPendingQosUpdate
 *     KiCheckRuntimeHistoryHashTableCleanup
 *     KiConfigureCpuSetSchedulingInformation
 *     KiCpuPartitionCheckAffinitization
 *     KiCreateCpuSetForProcessor
 *     KiDeferredReadySingleThread
 *     KiDpcRuntimeHistoryHashTableGrowIfNeeded
 *     KiEpfComplete
 *     KiEpfDrainCompletionQueue
 *     KiEpfStart
 *     KiInsertNewDpcRuntime
 *     KiInsertTimer2
 *     KiInterruptDispatchCommon
 *     KiModifySystemAllowedCpuSetsWithLock
 *     KiProcessPendingForegroundBoosts
 *     KiQueryCpuPartitionAffinityProcess
 *     KiRcuReportQuiescentState
 *     KiScheduleNextForegroundBoost
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 *     PfpPowerActionDpcRoutine
 *     PfSnTraceTimerRoutine
 *     PiDrvDbUnloadNodeDpcRoutine
 *     PoNotifyMediaBuffering
 *     PopBroadcastBlameBugcheckCallback
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopFxActivateComponentDependencies
 *     PopFxActivateComponentDependents
 *     PopFxBeginDeviceIRPhaseAccounting
 *     PopFxDeactivateComponentDependencies
 *     PopFxNextComponentChildRelationSafe
 *     PopFxNextParentRelationSafe
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateDripsDeviceVetoMask
 *     PopPowerButtonTimerCallback
 *     PpmBeginActiveTimeAccumulation
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleUpdateConcurrency
 *     PpmInstallFeedbackCounters
 *     PpmInstallNewIdleStates
 *     PpmParkSnapNodeStatistics
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 *     PpmRemoveIdleStates
 *     PpmUpdatePerformanceFeedback
 *     PsInsertVirtualizedTimer
 *     PspResumeProcessVirtualTimers
 *     sub_1405788B0
 *     ViWdBeforeCancelIrp
 *     ViWdIrpBeforeCompletionRoutine
 *     ViWdIrpTimerDpcRoutine
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

void __stdcall KeAcquireSpinLockAtDpcLevel(PKSPIN_LOCK SpinLock)
{
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)SpinLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)SpinLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)SpinLock);
  }
}
