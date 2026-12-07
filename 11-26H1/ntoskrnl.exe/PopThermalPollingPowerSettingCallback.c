/*
 * XREFs of PopThermalPollingPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopThermalUpdateTimerPolicy
 */

__int64 PopThermalPollingPowerSettingCallback()
{
  char v0; // cl

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalLock);
  v0 = 1;
  if ( dword_140F11E2C == 1 )
  {
    v0 = PopPdcIdleResiliency == 0;
  }
  PopThermalUpdateTimerPolicy(v0);
  PopReleaseRwLock((signed __int64 *)&PopThermalLock);
  return 0LL;
}
