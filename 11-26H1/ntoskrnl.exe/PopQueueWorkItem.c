/*
 * XREFs of PopQueueWorkItem
 * Callers:
 *     CmCompleteRegistryInitialization
 *     PopAdaptiveStandbyPolicyTimerCallback
 *     PopApplyLegacyPowerRequestFlags
 *     PopCheckAndHandleThermalConditions
 *     PopCheckPowerSourceAfterRtcWakeTimerCallback
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDripsWatchdogTimerCallback
 *     PopIssueActionRequest
 *     PopKsrCallback
 *     PopLidSwitchChangeCallback
 *     PopNetClearConnectivityConstraint
 *     PopNetEvaluationTimerCallback
 *     PopNetRefreshTimerCallback
 *     PopNetResiliencyPhaseStateChanged
 *     PopNetSetConnectivityConstraint
 *     PopNotifyWin32kRequestStatus
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerButtonTimerCallback
 *     PopPowerRequestDebounceTimerCallback
 *     PopPowerRequestExecutionRequiredTimeoutCallback
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPowerRequestUnrevokeRequests
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopThermalCsExit
 *     PopThermalSxExit
 *     PopThermalTelemetryCallback
 *     PopUpdateExternalDisplayState
 *     PopUpdatePowerButtonHoldState
 *     PopUserShutdownCalloutDelayTimerCallback
 *     PopWnfUsb4DisplayPresenceCallback
 *     PpmPerfTelemetryCallback
 * Callees:
 *     ExQueueWorkItem
 */

char __fastcall PopQueueWorkItem(__int64 a1, WORK_QUEUE_TYPE a2)
{
  char v2; // r8

  v2 = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 32)) == 1 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)a1, a2);
    return 1;
  }
  return v2;
}
