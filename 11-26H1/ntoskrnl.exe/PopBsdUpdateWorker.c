/*
 * XREFs of PopBsdUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdFlush
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

_QWORD *PopBsdUpdateWorker()
{
  int v0; // eax

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  while ( 1 )
  {
    v0 = PopBsdUpdateRequests;
    PopBsdUpdateRequests = 0;
    if ( !v0 )
    {
      break;
    }
    PopBsdFlush(v0);
  }
  PopOkayToQueueNextWorkItem((__int64)&PopBsdUpdateWorkItem);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
