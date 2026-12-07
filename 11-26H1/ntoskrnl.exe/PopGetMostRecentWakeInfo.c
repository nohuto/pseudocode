/*
 * XREFs of PopGetMostRecentWakeInfo
 * Callers:
 *     PopIsMostRecentWakeAttended
 *     PopPowerAggregatorHandleSystemTransitionEndIntent
 *     PopQueryMostRecentWakeSourceAttributes
 *     PopQueryMostRecentWakeSourceInfo
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 PopGetMostRecentWakeInfo()
{
  __int64 v0; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0LL;
  KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &LockHandle);
  if ( PopWakeInfoCount )
  {
    v0 = qword_140F132D8;
    _InterlockedIncrement((volatile signed __int32 *)(qword_140F132D8 + 16));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v0;
}
