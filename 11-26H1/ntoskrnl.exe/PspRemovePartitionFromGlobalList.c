/*
 * XREFs of PspRemovePartitionFromGlobalList
 * Callers:
 *     PspDeletePartition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

void __fastcall PspRemovePartitionFromGlobalList(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // r8
  _QWORD *v4; // rdx

  v2 = ExAcquireSpinLockExclusive(&PspActivePartitionListLock);
  v3 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(v3 + 8) != a1 + 56 || (v4 = *(_QWORD **)(a1 + 64), *v4 != a1 + 56) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  ExReleaseSpinLockExclusive(&PspActivePartitionListLock, v2);
}
