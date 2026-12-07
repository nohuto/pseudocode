/*
 * XREFs of PopEsExitSleep
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsStartTelemetry
 *     PopReleaseRwLock
 */

_QWORD *PopEsExitSleep()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
  PopEsStartTelemetry();
  return PopReleaseRwLock((signed __int64 *)&PopEsLock);
}
