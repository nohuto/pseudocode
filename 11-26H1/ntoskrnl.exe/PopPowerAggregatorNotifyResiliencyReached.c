/*
 * XREFs of PopPowerAggregatorNotifyResiliencyReached
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *PopPowerAggregatorNotifyResiliencyReached()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  if ( (_DWORD)xmmword_140F0E990 == 1 )
  {
    BYTE9(xmmword_140F0E9A0) = 0;
  }
  return PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
}
