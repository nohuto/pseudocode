/*
 * XREFs of PopRecordAcDcState
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopRecordAcDcState(char a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  unk_140E67787 = (a1 << 7) | unk_140E67787 & 0x7F;
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
