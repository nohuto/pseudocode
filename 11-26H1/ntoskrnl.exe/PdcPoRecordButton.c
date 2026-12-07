/*
 * XREFs of PdcPoRecordButton
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

_QWORD *PdcPoRecordButton()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  PopBsdPowerTransition = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
}
