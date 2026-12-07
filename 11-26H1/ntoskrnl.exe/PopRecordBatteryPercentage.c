/*
 * XREFs of PopRecordBatteryPercentage
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopRecordBatteryPercentage(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67787 = a1 & 0x7F | unk_140E67787 & 0x80;
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
