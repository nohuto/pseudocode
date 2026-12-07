/*
 * XREFs of MiUpdatePartitionMemory
 * Callers:
 *     MiMakePartitionMemoryBlock
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiComputeNodeMemory
 *     MiDereferencePageRuns
 */

void __fastcall MiUpdatePartitionMemory(__int64 a1, __int64 a2, int a3)
{
  LONG *v3; // rbp
  KIRQL v7; // al
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // r14

  v3 = (LONG *)(a1 + 272);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  v8 = *(_QWORD *)(a2 + 16);
  v9 = *(_QWORD *)(a1 + 80);
  v10 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = v8;
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v7);
  }
  MiComputeNodeMemory((ULONG_PTR *)a1, a3);
  if ( v10 )
  {
    MiDereferencePageRuns(v10);
  }
  if ( v9 )
  {
    MiDereferencePageRuns(v9);
  }
}
