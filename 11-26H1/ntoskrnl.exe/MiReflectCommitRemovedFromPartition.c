/*
 * XREFs of MiReflectCommitRemovedFromPartition
 * Callers:
 *     MiInsertPartitionPages
 * Callees:
 *     MiReduceCommitLimits
 *     MiReturnCommit
 */

void __fastcall MiReflectCommitRemovedFromPartition(__int64 a1, unsigned __int64 a2)
{
  MiReduceCommitLimits(a1, a2, a2);
  MiReturnCommit(a1, a2, 16);
}
