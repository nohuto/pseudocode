/*
 * XREFs of LockRMLog
 * Callers:
 *     CmpAccountForLogReservation
 *     CmpCleanupTransactionState
 *     CmpStartRMLog
 *     CmpStopRMLog
 *     CmpTransWriteLog
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN __fastcall LockRMLog(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 128), 1u);
}
