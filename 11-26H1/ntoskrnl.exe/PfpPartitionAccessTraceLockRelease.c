/*
 * XREFs of PfpPartitionAccessTraceLockRelease
 * Callers:
 *     PfGenerateTrace
 *     PfSetSuperfetchInformation
 *     PfTSetTraceWorkerPriority
 * Callees:
 *     PfLockExclusiveRelease
 */

void __fastcall PfpPartitionAccessTraceLockRelease(__int64 a1)
{
  PfLockExclusiveRelease((volatile signed __int64 *)(a1 + 64));
}
