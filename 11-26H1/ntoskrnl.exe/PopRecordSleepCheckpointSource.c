/*
 * XREFs of PopRecordSleepCheckpointSource
 * Callers:
 *     PopCheckShutdownMarker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopRecordSleepCheckpointSource(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67811 = unk_140E67811 & 0xF3 | (4 * (a1 & 3));
  PopBsdHandleRequest(10);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
