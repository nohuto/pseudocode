/*
 * XREFs of MiLockWorkingSetExclusiveAtDpc
 * Callers:
 *     MiFastTrimWorkingSet
 *     MiFreedUnusedPfnPagesDpc
 *     MiMapWithLargePages
 *     MiQueryVpabAccessedState
 *     MiWalkPageTablesRecursively
 *     MmStealTopLevelPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 */

void __fastcall MiLockWorkingSetExclusiveAtDpc(__int64 a1)
{
  PEX_SPIN_LOCK *v1; // rax
  PEX_SPIN_LOCK v2; // rdi
  __int64 i; // rbx

  v1 = (PEX_SPIN_LOCK *)&qword_140E37BC0;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v1 = (PEX_SPIN_LOCK *)(a1 + 192);
  }
  v2 = *v1;
  ExAcquireSpinLockExclusiveAtDpcLevel(*v1);
  for ( i = 1LL; i != 4; ++i )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&v2[16 * i]);
  }
}
