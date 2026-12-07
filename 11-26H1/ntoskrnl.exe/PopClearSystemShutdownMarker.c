/*
 * XREFs of PopClearSystemShutdownMarker
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *PopClearSystemShutdownMarker()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67780 &= ~8u;
  PopBsdPowerTransitionExtension = -1;
  PopBsdHandleRequest(11);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
