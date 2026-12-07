/*
 * XREFs of KeInitializeDpc
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwProgressIndicatorTransition
 *     CmpCmdInit
 *     CmpInitializeLazyWriters
 *     EtwpCovSampCaptureContextStart
 *     EtwpInitLoggerContext
 *     ExpInitializeTimeChangeWorker
 *     FsRtlpOplockTryPrepForAckTimeout
 *     HalpInitGenericErrorSourcePollingRoutine
 *     HalpInitializeSecondaryInterruptServices
 *     HalpIommuInitSystem
 *     HalpMcaInitializePcrContext
 *     IopAllocatePassiveInterruptBlock
 *     IopConnectInterrupt
 *     IopErrorLogQueueRequest
 *     KdInitSystem
 *     KeInitializeSecondaryInterruptServices
 *     KeInitializeTimerTable
 *     KiCompleteKernelInit
 *     KiInitializeForceIdle
 *     KiInitializeProcessor
 *     KiInitPrcb
 *     MiInitializePartition
 *     NtCreateTimer
 *     NtSetInformationJobObject
 *     ObpProcessRemoveObjectQueue
 *     PfpStartLoggingHardFaultEvents
 *     PfSnAllocateEnablePrefetcherTimer
 *     PfSnBeginTrace
 *     PfSnPowerBoostInitialize
 *     PiDrvDbCreateNode
 *     PnprQuiesceProcessors
 *     PoInitializePrcb
 *     PopBuildDeviceNotifyList
 *     PopEndMirroring
 *     PopInvokeSystemStateHandler
 *     PopSetSystemAwayMode
 *     PpmInitializePepWpsSupport
 *     PspProcessDelete
 *     PspThreadDelete
 *     TtmiCreateTerminal
 *     TtmiInitTerminals
 *     VfWdInit
 *     ViPendingDelayCompletion
 *     ViShutdownScheduleWatchdog
 * Callees:
 *     <none>
 */

void __stdcall KeInitializeDpc(PRKDPC Dpc, PKDEFERRED_ROUTINE DeferredRoutine, PVOID DeferredContext)
{
  Dpc->TargetInfoAsUlong = 275;
  Dpc->DeferredRoutine = DeferredRoutine;
  Dpc->DeferredContext = DeferredContext;
  Dpc->DpcData = 0LL;
  Dpc->ProcessorHistory = 0LL;
}
