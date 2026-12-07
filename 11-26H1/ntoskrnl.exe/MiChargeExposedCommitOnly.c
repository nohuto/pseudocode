/*
 * XREFs of MiChargeExposedCommitOnly
 * Callers:
 *     MiInsertPartitionPages
 * Callees:
 *     MiIncreaseExposedCommit
 */

unsigned __int64 __fastcall MiChargeExposedCommitOnly(__int64 a1, unsigned __int64 a2)
{
  return MiIncreaseExposedCommit(a1, a2);
}
