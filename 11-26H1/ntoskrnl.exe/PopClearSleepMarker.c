/*
 * XREFs of PopClearSleepMarker
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *PopClearSleepMarker()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67780 &= 0xFu;
  PopBsdPowerTransition = 0LL;
  PopBsdHandleRequest(9);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
