/*
 * XREFs of PopRecordDisplayState
 * Callers:
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopRecordDisplayState(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67786 = unk_140E67786 & 0x3F | ((a1 << 6) + 64);
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
