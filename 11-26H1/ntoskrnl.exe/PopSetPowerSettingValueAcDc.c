/*
 * XREFs of PopSetPowerSettingValueAcDc
 * Callers:
 *     NtPowerInformation
 *     PdcPoLidReliabilityUpdateCallback
 *     PdcPoLowPower
 *     PopBatteryApplyCompositeState
 *     PopBatteryWorker
 *     PopErratumUpdateCallback
 *     PopEsPublishStateV2
 *     PopMonitorProcessBrightnessAction
 *     PopPowerInformationInternal
 *     PopScanIdleList
 *     PopSessionWinlogonNotification
 *     PopSetAwayModeStatus
 *     PopUpdateDiskIdleTimeoutSetting
 *     PopWnfMixedRealityCallback
 * Callees:
 *     PopSetPowerSettingValue
 */

__int64 __fastcall PopSetPowerSettingValueAcDc(GUID *SettingGuid, unsigned int a2, void *Src)
{
  int v6; // ebp
  int v7; // eax
  int v8; // eax

  v6 = 0;
  v7 = PopSetPowerSettingValue(SettingGuid, -1, 0, a2, Src);
  if ( v7 < 0 )
  {
    v6 = v7;
  }
  v8 = PopSetPowerSettingValue(SettingGuid, -1, 1, a2, Src);
  if ( v8 < 0 && v6 >= 0 )
  {
    return (unsigned int)v8;
  }
  return (unsigned int)v6;
}
