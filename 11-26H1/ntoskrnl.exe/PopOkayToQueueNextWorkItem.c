/*
 * XREFs of PopOkayToQueueNextWorkItem
 * Callers:
 *     PopAdaptiveStandbyPolicyTimerWorker
 *     PopBsdFlushWorker
 *     PopBsdUpdateWorker
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 *     PopClearUserShutdownMarkerWorker
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogScheduleNextTimer
 *     PopExternalMonitorUpdatedWorker
 *     PopNetRefreshTimerWorkerCallback
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopRecordLidStateWorker
 *     PopSetUserShutdownMarkerWorker
 *     PopThermalStateTransitionWorker
 *     PopUsb4DisplayPresenceUpdatedWorker
 *     PopWin32kActivatorWorker
 *     PpmPerfTelemetryWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall PopOkayToQueueNextWorkItem(__int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
}
