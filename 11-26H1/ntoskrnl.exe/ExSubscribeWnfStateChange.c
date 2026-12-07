/*
 * XREFs of ExSubscribeWnfStateChange
 * Callers:
 *     CcRegisterForContainerRestore
 *     CmFcpSubscribeScmWnfStateChange
 *     EtwpInitializeSiloState
 *     IopInitializeDumpPolicySettings
 *     IopLiveDumpRegisterWnfNotificationCallback
 *     PiUEventInit
 *     PnpBootPhaseComplete
 *     PopAdaptiveStandbyInitialize
 *     PopBatteryInitPhaseTwo
 *     PopBSDiagInitialize
 *     PopEnsureErratumSubscribed
 *     PopEsInit
 *     PopEsWorker
 *     PopInitializeAdpm
 *     PopPowerButtonSuppressionInit
 *     PopSetupAirplaneModeNotification
 *     PopSetupAudioEventNotification
 *     PopSetupBluetoothChargingNotification
 *     PopSetupFullScrenVideoNotification
 *     PopSetupMixedRealitytNotification
 *     PopSetupMobileHotspotNotification
 *     PopSetupSprActiveSessionChangeNotification
 *     PopSetupUsb4DisplayPresenceNotification
 *     PopSetupUserPresencePredictionNotification
 *     PopSubscribeHibernatePolicyWnf
 *     PoRegisterForEffectivePowerModeNotifications
 *     RtlpCtContextInit
 *     TtmiInitTerminals
 *     VslRegisterIumPowerCallbacks
 *     WheapInitWnfCallbacks
 * Callees:
 *     ExpWnfSubscribeWnfStateChange
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExSubscribeWnfStateChange(_QWORD *a1, volatile void *a2, int a3, int a4, __int64 a5, __int64 a6)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = ExpWnfSubscribeWnfStateChange(0LL, a1, a2, a4, a5, a6, a3, 0);
  KeLeaveCriticalRegion();
  return v7;
}
