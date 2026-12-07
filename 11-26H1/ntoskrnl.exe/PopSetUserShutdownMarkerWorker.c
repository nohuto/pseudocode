/*
 * XREFs of PopSetUserShutdownMarkerWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

_QWORD *PopSetUserShutdownMarkerWorker()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67780 |= 4u;
  PopBsdHandleRequest(9);
  PopOkayToQueueNextWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
