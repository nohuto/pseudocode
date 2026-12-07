/*
 * XREFs of PopPowerRequestNotifyMobileHotspotChanged
 * Callers:
 *     PopWnfMobileHotspotCallback
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopPowerRequestNotifyMobileHotspotChanged(char a1)
{
  PopAcquirePowerRequestPushLock(1);
  if ( byte_140F14161 != a1 )
  {
    byte_140F14161 = a1;
    PopPowerRequestStatsNotifyScenarioStateChange(1, a1);
  }
  PopPowerRequestHandleExecutionEnablementUpdate();
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
