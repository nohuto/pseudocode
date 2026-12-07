/*
 * XREFs of PopDiagTraceEventNoPayload
 * Callers:
 *     PoBroadcastSystemState
 *     PopBuildDeviceNotifyList
 *     PopCoalescingNotify
 *     PopDiagTraceDevicesWakeEnd
 *     PopDiagTraceFlushSleepStudyLogger
 *     PopDiagTraceFlushSleepStudyLoggerEnd
 *     PopDiagTraceGracefulShutdown
 *     PopDiagTraceIoCoalescingOff
 *     PopDiagTracePrepareSleep
 *     PopDiagTracePrepareSleepEnd
 *     PopDiagTraceSuspendResumeNotification
 *     PopDiagTraceZeroHiberFile
 *     PopDiagTraceZeroHiberFileEnd
 *     PopDispatchSuperfetchNotification
 *     PopFlushVolumes
 *     PopGracefulShutdown
 *     PopNotifyCallbacksPreSleep
 *     PopPowerInformationInternal
 *     PopResumeApps
 *     PopResumeServices
 *     PopScanIdleList
 *     PopSetSystemAwayMode
 *     PopSuspendApps
 *     PopSuspendServices
 *     PopThermalStandbyNotify
 *     PopTransitionToSleep
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall PopDiagTraceEventNoPayload(PCEVENT_DESCRIPTOR EventDescriptor)
{
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, EventDescriptor) )
    {
      EtwWriteEx(PopDiagHandle, EventDescriptor, 0LL, 0, 0LL, 0LL, 0, 0LL);
    }
  }
}
