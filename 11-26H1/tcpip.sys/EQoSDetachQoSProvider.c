/*
 * XREFs of EQoSDetachQoSProvider
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock
 */

__int64 __fastcall EQoSDetachQoSProvider(_QWORD *a1)
{
  __int64 v1; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[5];
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  a1[3] = a1[4];
  LockHandle.LockQueue = 0LL;
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 96)) != 1 )
  {
    return 259LL;
  }
  RtlAcquireWriteLock(v1 + 104, &LockHandle);
  *(_QWORD *)(v1 + 88) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
