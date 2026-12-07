/*
 * XREFs of PspAddPartitionToGlobalList
 * Callers:
 *     PspAllocatePartition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

void __fastcall PspAddPartitionToGlobalList(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rdx

  v2 = ExAcquireSpinLockExclusive(&PspActivePartitionListLock);
  v3 = off_140E08718;
  if ( *off_140E08718 != (_UNKNOWN *)&PspActivePartitionListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 64) = off_140E08718;
  *(_QWORD *)(a1 + 56) = &PspActivePartitionListHead;
  *v3 = a1 + 56;
  off_140E08718 = (_UNKNOWN **)(a1 + 56);
  ExReleaseSpinLockExclusive(&PspActivePartitionListLock, v2);
}
