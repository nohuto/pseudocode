/*
 * XREFs of PopPowerAggregatorNotifyDisplayPoweredOn
 * Callers:
 *     NtPowerInformation
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

_QWORD *PopPowerAggregatorNotifyDisplayPoweredOn()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  if ( (_DWORD)qword_140F0E9B8 == 2 )
  {
    BYTE8(xmmword_140F0E9C0) = 1;
    PopPowerAggregatorScheduleWorker((__int64)PopPowerAggregatorContext);
  }
  return PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
}
