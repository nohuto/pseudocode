/*
 * XREFs of PopAcquireRwLockExclusive
 * Callers:
 *     CmCompleteRegistryInitialization
 *     NtInitiatePowerAction
 *     NtPowerInformation
 *     PdcPoLidReliabilityUpdateCallback
 *     PdcPoRecordButton
 *     PoClearTransitionMarker
 *     PoDelistPowerStateTransitionBlocker
 *     PoEnergyContextCleanup
 *     PoEnergyContextUpdateComponentPower
 *     PopAcquirePowerRequestPushLock
 *     PopAcquireTransitionLockAfterSleep
 *     PopAdaptiveStandbyActionWorker
 *     PopAdaptiveStandbyActivatorCallback
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyInitializeActivator
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopAdaptiveStandbyPolicyTimerWorker
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAdaptiveStandbyWnfCallback
 *     PopArmIdlePhaseWatchdog
 *     PopAssociatePowerLimitRequest
 *     PopAssociateThermalRequest
 *     PopBatteryAdd
 *     PopBatteryApplyCompositeState
 *     PopBatteryRemove
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWorker
 *     PopBsdFlush
 *     PopBsdFlushWorker
 *     PopBSDiagButtonWnfCallback
 *     PopBsdUpdateWorker
 *     PopCheckAndHandleThermalConditions
 *     PopClearConnectedStandbyMarker
 *     PopClearSleepMarker
 *     PopClearSystemShutdownMarker
 *     PopClearTransitionCheckpoints
 *     PopClearUserShutdownMarkerWorker
 *     PopCoolingExtensionPnpNotification
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopDirectedDripsUmPowerInformationInternal
 *     PopDisableCoolingExtension
 *     PopDisablePowerLimitExtension
 *     PopEsEnterSleepShutdown
 *     PopEsExitSleep
 *     PopEsInit
 *     PopEsInStandbyAcDcCallback
 *     PopEsInStandbyLowPowerEpochCallback
 *     PopEsPowerSettingBatteryThresholdCallback
 *     PopEsPowerSettingPolicyCallback
 *     PopEsWnfSubscriptionGpAndMdmCallback
 *     PopEsWnfSubscriptionOverrideCallback
 *     PopEsWorker
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerClose
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PopEtInternerLock
 *     PopEtProcessSnapshotUpdate
 *     PopEvaluateInputSuppressionAction
 *     PopEvaluatePowerButtonSuppressionState
 *     PopEvaluatePowerLimitChange
 *     PopEvaluateWeakChargerState
 *     PopFanReadFanNoiseInfo
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopFanUpdateCsState
 *     PopFanUpdateRunningState
 *     PopFanWorker
 *     PopFreePowerLimitRequest
 *     PopGetTransitionsToOnCount
 *     PopHandleCancelQueryRemove
 *     PopIdlePhaseWatchdogCallback
 *     PopInitializeSystemIdleDetection
 *     PopModernStandbyNotificationCallback
 *     PopModernStandbyNotificationInit
 *     PopNotifyCsStateExited
 *     PopNotifyPolicyDevice
 *     PopNotifyWin32kRequestStatus
 *     PopOrphanCoolingExtension
 *     PopOrphanPowerLimitExtension
 *     PopPolicyDeviceTargetChange
 *     PopPowerAdapterAdd
 *     PopPowerAdapterRemove
 *     PopPowerAggregatorActiveToScreenOffStateHandler
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorDisplayPoweringOnStateHandler
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorForceSessionSwitch
 *     PopPowerAggregatorGetCurrentTargetState
 *     PopPowerAggregatorHandleIntent
 *     PopPowerAggregatorModernStandbyExitStateHandler
 *     PopPowerAggregatorNotifyAcDcStateChange
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorNotifyPdcResilicyNetworkPhaseState
 *     PopPowerAggregatorNotifyPdcSleepTransition
 *     PopPowerAggregatorNotifyResiliencyReached
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPowerAggregatorNotifySystemWake
 *     PopPowerAggregatorPowerSettingCallback
 *     PopPowerAggregatorScreenOffActiveToActiveStateHandler
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerAggregatorScreenOffExitStateHandler
 *     PopPowerAggregatorSessionSwitchWorker
 *     PopPowerAggregatorSnapDiagnosticContext
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopPowerAggregatorTriggerAdaptiveAction
 *     PopPowerAggregatorWorker
 *     PopPowerButtonLidReliabilityUpdated
 *     PopPowerButtonSuppressionInit
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     PopPowerGridForecastWnfCallback
 *     PopPowerInformationInternal
 *     PopPowerLimitPnpNotification
 *     PopPowerLimitSxTransition
 *     PopPowerLimitTelemetryWorker
 *     PopPowerRequestDelete
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestNotifyAudioStateChanged
 *     PopPowerRequestNotifySystemIdleStateChanged
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestRevokeRequestsForSleep
 *     PopPowerRequestSpecialRequestClear
 *     PopPropogateCoolingChange
 *     PopPropogateCoolingChangeV2
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopQueryRemainingSystemIdleTime
 *     PopRecordAcDcState
 *     PopRecordBatteryPercentage
 *     PopRecordDisplayState
 *     PopRecordLidStateWorker
 *     PopRecordLongPowerButtonPressDetected
 *     PopRecordPhysicalPowerButton
 *     PopRecordSleepCheckpoint
 *     PopRecordSleepCheckpointSource
 *     PopRecordSuppressionStates
 *     PopResetIdlePhaseWatchdogDiagnosticContext
 *     PopRundownPowerLimitRequests
 *     PopRundownThermalRequests
 *     PopSendSuspendResumeNotifications
 *     PopSetCleanShutdownMarker
 *     PopSetConnectedStandbyMarker
 *     PopSetSleepMarker
 *     PopSetUserShutdownMarkerWorker
 *     PopSleepstudyCaptureSessionStatistics
 *     PopSleepstudyScenarioStopWorker
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 *     PopSnapSystemIdleContext
 *     PopSystemIdleWorker
 *     PopThermalCoolingPowerSettingCallback
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopThermalPollingPowerSettingCallback
 *     PopThermalProcessUsermodeEvent
 *     PopThermalReadCounters
 *     PopThermalStateTransitionWorker
 *     PopThermalSxEntry
 *     PopThermalSxExit
 *     PopThermalTelemetryWorker
 *     PopThermalUpdateTelemetryClientCount
 *     PopThermalUpdateTimerPolicy
 *     PopThermalWorker
 *     PopThermalZoneRemove
 *     PopThermalZoneUpdateCoolingPolicy
 *     PopTransitionCheckpoint
 *     PopTransitionTelemetryOsState
 *     PopTriggerMonitorPowerEvent
 *     PopUmpoProcessPowerMessage
 *     PopUnlockAfterSleepWorker
 *     PopUnregisterCoolingNotification
 *     PopUpdateConsoleDisplayState
 *     PopUpdateSystemIdleContext
 *     PopUsbErrorWNFNotificationCallback
 *     PopWin32kActivatorCallback
 *     PopWin32kActivatorWorker
 *     PopWnfEffectivePowerModeCallback
 *     PopWnfInSupCallback
 *     PopWriteBsdPoInfo
 *     PoQueryPowerLimitValue
 *     PoRegisterCoalescingCallback
 *     PoRegisterForEffectivePowerModeNotifications
 *     PoSetPowerLimitValue
 *     PoSetProcessEnergyTrackingState
 *     PoSetThermalActiveCooling
 *     PoSetThermalPassiveCooling
 *     PoUnregisterCoalescingCallback
 *     PoUnregisterFromEffectivePowerModeNotifications
 *     PpmApplyProfile
 *     PpmEventTraceControlCallback
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleRegisterDefaultStates
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmProfileAcDcUpdate
 *     PpmRegisterProfiles
 *     PpmRegisterVetoList
 *     PpmSetProfilePolicySetting
 *     PpmUpdateIdleDomains
 *     PpmUpdateIdleStates
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

struct _KTHREAD *__fastcall PopAcquireRwLockExclusive(struct _KTHREAD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx
  struct _KTHREAD *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64(&a1->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1, v3, a1);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  result = KeGetCurrentThread();
  a1->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)result;
  return result;
}
