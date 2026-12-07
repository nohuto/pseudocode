/*
 * XREFs of ExQueryWnfStateData
 * Callers:
 *     CmFcpWnfScmStateChangeNotificationCallback
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PopAdaptiveStandbyWnfCallback
 *     PopBatteryChargeLimitSettingWnfCallback
 *     PopBSDiagButtonWnfCallback
 *     PopErratumUpdateCallback
 *     PopPowerAdapterRecOverrideWnfCallback
 *     PopPowerGridForecastWnfCallback
 *     PopUsbErrorWNFNotificationCallback
 *     PopWnfAirplaneModeCallback
 *     PopWnfBluetoothChargingCallback
 *     PopWnfEffectivePowerModeCallback
 *     PopWnfInSupCallback
 *     PopWnfMixedRealityCallback
 *     PopWnfMobileHotspotCallback
 *     PopWnfUsb4DisplayPresenceCallback
 *     PopWnfUserAwayPredictionCallback
 *     TtmpWnfInactivityTimeoutCallback
 * Callees:
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExQueryWnfStateData(__int64 a1, int *a2, struct _KLOCK_ENTRIES *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v8; // rdi
  int StateData; // ebx
  unsigned int v10; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1, (__int64)a3, a4);
  if ( v8 )
  {
    StateData = ExpWnfReadStateData((__int64)v8, 0, a2, a3, (unsigned int)a4->Thread, (int *)a4);
    ExReleaseRundownProtection_0(v8 + 1);
    v10 = 0;
    if ( StateData < 0 )
    {
      v10 = StateData;
    }
  }
  else
  {
    v10 = -1073741772;
  }
  KeLeaveCriticalRegion();
  return v10;
}
