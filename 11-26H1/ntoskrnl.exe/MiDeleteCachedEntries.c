/*
 * XREFs of MiDeleteCachedEntries
 * Callers:
 *     MiDeleteZeroValueSegments
 *     MiRemoveUnusedSegments
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiPruneUnusedList
 */

__int64 __fastcall MiDeleteCachedEntries(__int64 a1, int a2)
{
  LONG *v3; // rsi
  KIRQL v5; // bp
  unsigned int v6; // ebx

  v3 = (LONG *)(*(_QWORD *)(a1 + 64) + 2112LL);
  v5 = ExAcquireSpinLockExclusive(v3);
  v6 = MiPruneUnusedList(a1, a2, v5);
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v5);
  }
  return v6;
}
