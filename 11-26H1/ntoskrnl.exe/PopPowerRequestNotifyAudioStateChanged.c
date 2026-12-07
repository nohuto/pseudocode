/*
 * XREFs of PopPowerRequestNotifyAudioStateChanged
 * Callers:
 *     PopWnfAudioCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopPowerRequestNotifyAudioStateChanged(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  if ( byte_140F14162 != a1 )
  {
    byte_140F14162 = a1;
    PopPowerRequestStatsNotifyScenarioStateChange(0, a1);
  }
  PopPowerRequestHandleExecutionEnablementUpdate();
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
