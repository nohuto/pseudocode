/*
 * XREFs of PopRecordSleepCheckpoint
 * Callers:
 *     PopCheckpointSystemSleep
 *     PopCheckShutdownMarker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopRecordSleepCheckpoint(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67812 = a1;
  PopBsdHandleRequest(10);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
