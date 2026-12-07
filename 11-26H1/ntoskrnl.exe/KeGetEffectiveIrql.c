/*
 * XREFs of KeGetEffectiveIrql
 * Callers:
 *     CmFcManagerNotifyFeatureUsage
 *     CmFcManagerRecordFeatureUsage
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     EtwInitialize
 *     EtwpCCSwapFlush
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpDisableCompression
 *     EtwpEventWriteFull
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpLogKernelEvent
 *     EtwpOpenLogger
 *     EtwpPrepareDirtyBuffer
 *     EtwpReenableCompression
 *     EtwpRequestFlushTimer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpStopLoggerInstance
 *     EtwpSynchronizeWithLogger
 *     EtwpTraceMessageVa
 *     EtwpTraceStackWalk
 *     EtwSendTraceBuffer
 *     EtwTelemetryCoverageReport
 *     ExpWorkerThread
 *     KdPowerTransitionEx
 *     KeResumeClockTimerSafe
 *     KeSuspendClockTimerSafe
 *     KeTryToInsertQueueApc
 *     KiDispatchException
 *     KiGetRecoveryInformation
 *     KiRcuFlushCompleted
 *     KiSrcuFlushCompleted
 *     MiLogNoStealNonPagedPool
 *     PnpIsSafeToExamineUserModeTeb
 *     RtlpWalkFrameChain
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 *     RtlRegisterFeatureConfigurationChangeNotification
 *     sub_1405699C0
 *     WheaIsCriticalState
 * Callees:
 *     KeAreInterruptsEnabled
 */

unsigned __int8 KeGetEffectiveIrql()
{
  if ( KeAreInterruptsEnabled() )
  {
    return KeGetCurrentIrql();
  }
  else
  {
    return 15;
  }
}
