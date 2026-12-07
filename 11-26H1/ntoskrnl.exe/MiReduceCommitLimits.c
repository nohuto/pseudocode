/*
 * XREFs of MiReduceCommitLimits
 * Callers:
 *     MiReflectCommitRemovedFromPartition
 *     MiRemovePhysicalMemory
 *     MiTargetedPageFileReductionApc
 *     MiUpdateExistingPageFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiComputeCommitThresholds
 */

void __fastcall MiReduceCommitLimits(__int64 a1, __int64 a2, __int64 a3)
{
  LONG *v3; // rbp
  KIRQL v7; // r14

  v3 = (LONG *)(a1 + 17272);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 17272));
  if ( a3 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 17224), -a3);
  }
  if ( a2 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 23448), -a2);
  }
  MiComputeCommitThresholds(a1, 1);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v7);
  }
}
