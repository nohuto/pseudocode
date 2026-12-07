/*
 * XREFs of PopEsWnfSubscriptionGpAndMdmCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 PopEsWnfSubscriptionGpAndMdmCallback()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
  PopEsWorkItemSchedule(2);
  PopReleaseRwLock((signed __int64 *)&PopEsLock);
  return 0LL;
}
