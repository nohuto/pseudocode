/*
 * XREFs of PopSetCleanShutdownMarker
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *PopSetCleanShutdownMarker()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67780 &= ~1u;
  PopBsdHandleRequest(9);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
