/*
 * XREFs of KeRemoveQueueApc
 * Callers:
 *     CmNotifyRunDown
 *     EtwpCancelPendingApcs
 *     EtwpCovSampCaptureCancelApcs
 *     EtwpQueueApc
 *     EtwpTraceThreadRundownWithStack
 *     ExpCancelTimer
 *     ExSwapinWorkerThreads
 *     PspCriticalProcessDeathInfoCollectScheduleApc
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 *     KiRemoveQueueApc
 */

char __fastcall KeRemoveQueueApc(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = a1;
  v4 = 0;
  KiAcquireThreadLockRaiseToDpc(v1, &v4);
  LOBYTE(v2) = KiRemoveQueueApc(v2);
  KiReleaseThreadLockLowerIrql(v1, v4);
  return v2;
}
