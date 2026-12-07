/*
 * XREFs of TcpPartitionStopMppEvaluation
 * Callers:
 *     TcpTimerMppTimeoutHandler
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall TcpPartitionStopMppEvaluation(__int64 a1)
{
  __int64 v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(v2, &LockHandle);
  *(_BYTE *)(a1 + 168) = 0;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
