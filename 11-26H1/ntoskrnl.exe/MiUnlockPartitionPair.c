/*
 * XREFs of MiUnlockPartitionPair
 * Callers:
 *     MiReferencePageRuns
 *     MiTransferPartitionPageRun
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiUnlockPartitionPair(__int64 a1, __int64 a2, KIRQL a3)
{
  LONG *v5; // rcx

  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 272));
  v5 = (LONG *)(a2 + 272);
  if ( a3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, a3);
  }
}
