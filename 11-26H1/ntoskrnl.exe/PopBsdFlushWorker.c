/*
 * XREFs of PopBsdFlushWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdFlush
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

__int64 PopBsdFlushWorker()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  PopBsdFlush(7);
  PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  return PopOkayToQueueNextWorkItem((__int64)&PopBsdFlushWorkItem);
}
