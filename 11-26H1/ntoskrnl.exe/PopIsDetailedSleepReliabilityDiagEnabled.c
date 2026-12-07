/*
 * XREFs of PopIsDetailedSleepReliabilityDiagEnabled
 * Callers:
 *     PopEnableSystemSleepCheckpoint
 *     PopTransitionSystemPowerStateEx
 *     PopUpdatePowerActionWatchdogTimeouts
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

char PopIsDetailedSleepReliabilityDiagEnabled()
{
  char v0; // bl

  PfLockSharedAcquire((struct _KTHREAD *)&PopSleepReliabilityDiagLock);
  v0 = PopSleepReliabilityDetailedDiagEnabled;
  PopReleaseRwLock((signed __int64 *)&PopSleepReliabilityDiagLock);
  return v0;
}
