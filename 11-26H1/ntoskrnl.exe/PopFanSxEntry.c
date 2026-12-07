/*
 * XREFs of PopFanSxEntry
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopFanUpdateStatistics
 *     PopReleaseRwLock
 */

_QWORD *PopFanSxEntry()
{
  __int64 i; // rdi

  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  for ( i = PopFans; (__int64 *)i != &PopFans; i = *(_QWORD *)i )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 400));
    PopFanUpdateStatistics(i);
    *(_BYTE *)(i + 200) = 1;
    PopReleaseRwLock((signed __int64 *)(i + 400));
  }
  return PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
}
