/*
 * XREFs of PopThermalCsExit
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopThermalStandbyNotify
 */

char PopThermalCsExit()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemThermalInfo);
  PopThermalStandbyEndTracking(1LL, v0, v1);
  LOBYTE(word_140F10E30) = 1;
  if ( dword_140F10E34 )
  {
    PopThermalStandbyNotify(1);
    word_140F10E30 = 256;
  }
  else if ( HIBYTE(word_140F10E30) )
  {
    PopThermalStandbyNotify(0);
    HIBYTE(word_140F10E30) = 0;
  }
  PopReleaseRwLock((signed __int64 *)&PopSystemThermalInfo);
  return PopQueueWorkItem((__int64)&stru_140F10EE8, DelayedWorkQueue);
}
