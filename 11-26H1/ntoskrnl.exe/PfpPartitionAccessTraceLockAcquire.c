/*
 * XREFs of PfpPartitionAccessTraceLockAcquire
 * Callers:
 *     PfGenerateTrace
 *     PfSetSuperfetchInformation
 *     PfTSetTraceWorkerPriority
 * Callees:
 *     PfLockExclusiveAcquire
 */

void __fastcall PfpPartitionAccessTraceLockAcquire(__int64 a1)
{
  PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 64));
}
