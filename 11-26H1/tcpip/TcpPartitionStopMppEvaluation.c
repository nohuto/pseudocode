/*
 * XREFs of TcpPartitionStopMppEvaluation @ 0x140167104
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x140046E20 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 */

void __fastcall TcpPartitionStopMppEvaluation(__int64 a1)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(v2, &LockHandle);
  *(_BYTE *)(a1 + 168) = 0;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
