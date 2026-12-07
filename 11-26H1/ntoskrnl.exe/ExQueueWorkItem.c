/*
 * XREFs of ExQueueWorkItem
 * Callers:
 *     ?KiIdealProcessorRebalancerTimerCallback@@YAXPEAU_KTIMER2@@PEAX@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?TlgAggregateInternalFlushTimerCallbackKernelMode@@YAXPEAU_EX_TIMER@@PEAX@Z
 *     CarWriteLivedump
 *     CcBcbProfiler
 *     CcInitializeVolumeCacheMap
 *     CcQueueAsyncGetDeviceGuid
 *     CcSetupWatchForRegistryChanges
 *     CcTelemetryPeriodicTimerDpc
 *     CmFcpUsageProviderQueueWork
 *     CmpArmDelayedCloseTimer
 *     CmpCanGrowHive
 *     CmpClaimGlobalQuota
 *     CmpDelayFreeRMDpcRoutine
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDiskFullWarning
 *     CmpDoQueueLateUnloadWorker
 *     CmpDoQueueSystemHiveHysteresis
 *     CmpForceFlushForCoalescing
 *     CmpFreezeThawDpcRoutine
 *     CmpLazyCommitDpcRoutine
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpSignalDeferredPosts
 *     CmpWorkItemQueueWork
 *     DbgkpWerStartDeferredLiveDump
 *     DbgkQueueUserExceptionReport
 *     DifExQueueWorkItemWrapper
 *     DifPopSegment
 *     EmpQueueRuleUpdateState
 *     EmRemoveBadS3PagesCallback
 *     EtwpCompressionDpc
 *     EtwpContainerStateWnfCallback
 *     EtwpCoverageFlushTimerCallback
 *     EtwpCoverageResetTimerCallback
 *     EtwpCrimsonProvEnableCallback
 *     EtwpQueuePerfMemInfoWorkItem
 *     EtwpTiAsyncVadQueryEventWrite
 *     EtwTelemetryCoverageReport
 *     ExpCenturyDpcRoutine
 *     ExpDebuggerDpcRoutine
 *     ExpHpGCTimerCallback
 *     ExpNextYearDpcRoutine
 *     ExpNodeHotAddProcessor
 *     ExpNodeHotAddProcessorWorker
 *     ExpPoolMgrScheduleLookasideRebalance
 *     ExpSvmDpcRoutine
 *     ExpTimeRefreshDpcRoutine
 *     ExpTimeZoneDpcRoutine
 *     ExpTrackRaiseLimitNotification
 *     ExpWaitForFastResource
 *     ExpWaitForResource
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfStartKernelDispatcher
 *     ExpWorkQueueManagerThread
 *     FsRtlInitializeSmssEvent
 *     HalpAcpiDetectPiix4
 *     HalpAcpiPopulateTableCache
 *     HalpBlkWdTimerRoutine
 *     HalpCmcDeferredRoutine
 *     HalpGenericPolledDpcRoutine
 *     HalpIommuFaultDeferredRoutine
 *     HalpLoadSfsUpdate
 *     HalpPmuArbiterPeriodicTimerCallback
 *     HalpQueueMapBufferWorker
 *     HsaIommuEventLogDeferredRoutine
 *     HvlpInitializeSvmIommuSupport
 *     HvlpIommuPrqDpcRoutine
 *     IoDecrementKeepAliveCount
 *     IoFreeAdapterChannelV3
 *     IoIncrementKeepAliveCount
 *     IoInitSystemPreDrivers
 *     IopCompleteUnloadOrDelete
 *     IopCopyCompleteReadIrp
 *     IopDeviceEjectComplete
 *     IopEjectDevice
 *     IopErrorLogDpc
 *     IopLoadDriverImage
 *     IopQueueInvalidateBusRelationsRequest
 *     IopSendMessageToTrackService
 *     IopUnloadDriver
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     IoReplacePartitionUnit
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IovpUnloadDriver
 *     IoWMIWriteEvent
 *     IoWriteErrorLogEntry
 *     IvtIommuFaultLogDeferredRoutine
 *     KdpTimeSlipDpcRoutine
 *     KeBalanceSetManager
 *     KiAltContextWorkQueueAddItem
 *     KiAltReturnDpcRoutine
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiRcuFlushCompleted
 *     KiScheduleBugcheckRecoveryWorkItem
 *     LogFwReport
 *     LZNT1DecompressChunkNewThread
 *     MiAgeAweRegions
 *     MiCheckLogPinDriverAddresses
 *     MiDereferenceIoPages
 *     MiFreeCombineBlock
 *     MiInitSystem
 *     MiIssueSegmentDereferenceWork
 *     MiMirrorComplete
 *     MiNoPagesLastChance
 *     MiNotifyUserOfLostData
 *     MiPageNotZero
 *     MiReAcquireOutSwappedProcessCommit
 *     MiRemovePendingBadPageNode
 *     MiSystemPeriodicTick
 *     MiUnmapPfns
 *     MiZeroAllPageFiles
 *     MmReportParkedProcessors
 *     NtNotifyChangeSession
 *     ObpDeferObjectDeletion
 *     ObpProcessRemoveObjectDpcWorker
 *     ObpPushStackInfoDpc
 *     PerfDiagpRequestState
 *     PeriodicCaptureStateTimerCallback
 *     PfpPowerActionDpcRoutine
 *     PfSnEndProcessTrace
 *     PfSnGetFileInformation
 *     PfSnPowerBoostDpc
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PfSnTraceGetLogEntry
 *     PfSnTraceTimerRoutine
 *     PfSnTracingStateDpcRoutine
 *     PiDqObjectManagerHandleObjectEvent
 *     PiDqObjectManagerMakeInconsistent
 *     PiDrvDbLoadNode
 *     PiDrvDbUnloadNodeDpcRoutine
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PipProcessDevNodeTree
 *     PiProfileUpdateDeviceTree
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PiUEventNotifyUserMode
 *     PiUEventQueueBroadcastEventEntry
 *     PnpBootPhaseComplete
 *     PnpChainDereferenceComplete
 *     PnpInsertEventInQueue
 *     PnpRequestDeviceAction
 *     PnprInitiateReplaceOperation
 *     PnpUnlockDeviceActionQueue
 *     PoFxSetTargetDripsDevicePowerState
 *     PoLatencySensitivityHint
 *     PoNotifyMediaBuffering
 *     PopAdaptiveConsoleSessionOverrideClear
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopBatteryQueueWork
 *     PopBatteryWakeDpc
 *     PopBsdHandleRequest
 *     PopCadHpmiPnpNotification
 *     PopCadNotifyBatteryPresence
 *     PopCheckForWork
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopDequeueQuerySetIrp
 *     PopDiagTraceControlCallback
 *     PopEnsureCoalescingWorkerWillRun
 *     PopEsWorkItemSchedule
 *     PopFanAdd
 *     PopFanIrpComplete
 *     PopFxNotifySxTransitionState
 *     PopFxReinitializeAccountingInstance
 *     PopIdleAoAcDozeS4TimerCallback
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopPdcRegister
 *     PopPowerActionWatchdog
 *     PopPowerAggregatorDozeTimerCallback
 *     PopPowerAggregatorModernStandbyEnterStateHandler
 *     PopPowerAggregatorScheduleWorker
 *     PopPowerAggregatorSessionSwitchTimerCallback
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestRevokeRequests
 *     PopQueueQuerySetIrp
 *     PopQueueWorkItem
 *     PopSleepstudyScenarioStopTimerCallback
 *     PopThermalCsEntry
 *     PopThermalIrpComplete
 *     PopThermalZoneAdd
 *     PopTransitionSystemPowerStateEx
 *     PopUserPresentSet
 *     PopWakeInfoDereference
 *     PopWatchdogDpc
 *     PpmCheckPeriodicStart
 *     PpmHeteroHgsUpdateDpcRoutine
 *     PpmWmiIdleAccountingProcedure
 *     PsDereferencePartition
 *     PsDispatchIumService
 *     PspCompleteServerSiloShutdown
 *     PspEnqueueProcessQosChangeNotification
 *     PspHardDereferenceSiloWorker
 *     PspPostFreezeOperationWorkEnqueue
 *     PspQueueDeferredWorkAndWait
 *     PspRequestDeferredJobNotification
 *     PspRundownProcess
 *     PspScheduleEnforcementWorker
 *     PsSetProcessWin32Process
 *     PsSetVmProcessorHostProcess
 *     RtlpCtQueueWorkItem
 *     SepAdtDetermineInsertQueue
 *     SepAuditFailedRaisedIrql
 *     SepInformFileSystemsOfDeletedLogon
 *     SepQueueWorkItem
 *     SepScheduleImageVerificationCallbacks
 *     SmKmStoreDeleteWhenEmpty
 *     SmQueueExWorkItem
 *     SshpWorkItemQueue
 *     sub_140C84E10
 *     sub_140C9383C
 *     TtmiScheduleSessionWorker
 *     TtmpScheduledEvaluationDpc
 *     TtmpTerminalInactivityTimerDpcRoutine
 *     VfIrpLogRecordEvent
 *     VmPrefetchVirtualAddresses
 *     WdipSemStartTimeoutCheck
 *     WdipTimeoutTimerRoutine
 *     WdtpTimerCallback
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaFlushETWEventsAddWorkRtn
 *     WheaFlushETWEventsDpcRoutine
 *     WheapDeferredRecoveryServiceDpcRoutine
 *     WheapWorkQueueAddItem
 *     WheapWorkQueueDpcRoutine
 *     WmipInitializeRegistration
 *     WmipQueueLegacyEtwWork
 *     WmipQueueRegWork
 * Callees:
 *     ExpQueueWorkItem
 */

void __stdcall ExQueueWorkItem(PWORK_QUEUE_ITEM WorkItem, WORK_QUEUE_TYPE QueueType)
{
  void (__fastcall *WorkerRoutine)(void *); // r9
  ULONG_PTR v4; // rdi
  int v5; // r8d

  if ( WorkItem->List.Flink )
  {
    KeBugCheckEx(0xE4u, 1uLL, (ULONG_PTR)WorkItem, QueueType, 0LL);
  }
  if ( (unsigned int)(QueueType - 7) <= 0x18 || QueueType >= 64 )
  {
    KeBugCheckEx(0xE4u, 6uLL, (ULONG_PTR)WorkItem, QueueType, 0LL);
  }
  WorkerRoutine = WorkItem->WorkerRoutine;
  if ( (unsigned __int64)WorkerRoutine < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0xE4u, 7uLL, (ULONG_PTR)WorkItem, (ULONG_PTR)WorkerRoutine, 0LL);
  }
  v4 = QueueType;
  if ( (unsigned int)QueueType >= MaximumWorkQueue )
  {
    v5 = QueueType - 32;
  }
  else
  {
    v5 = *((_DWORD *)ExpBuiltinPriorities + (int)QueueType);
  }
  if ( !ExpQueueWorkItem(*((_QWORD *)PspSystemPartition + 2), (__int64 *)WorkItem, v5, 0xFFFFFFFF, 0) )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)WorkItem, v4, 0xFFFFFFFFFFFFFFFFuLL);
  }
}
