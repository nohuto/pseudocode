/*
 * XREFs of MiDereferenceControlAreaPfnList
 * Callers:
 *     MiGatherMappedPages
 *     MiInsertPurgedPages
 *     MiReleaseInPageRefs
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCheckForControlAreaDeletion
 *     MiInsertUnusedSubsectionInternal
 *     MiRemoveUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiDereferenceControlAreaPfnList(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 inserted; // rsi
  __int64 v9; // r14
  LONG *v10; // rbp
  LONG *v11; // rcx
  KIRQL v12; // di
  bool v13; // zf
  __int64 v14; // rbx
  BOOL v15; // [rsp+78h] [rbp+20h]

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) == 0 && *(_QWORD *)(a1 + 64) )
  {
    v9 = a2;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (LONG *)(a1 + 72);
  v15 = *(_QWORD *)(a1 + 64) != 0LL;
  v11 = (LONG *)(a1 + 72);
  if ( (a4 & 2) != 0 )
  {
    v12 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v11);
  }
  else
  {
    v12 = ExAcquireSpinLockExclusive(v11);
  }
  if ( v9 )
  {
    v13 = *(_DWORD *)(v9 + 104) == (_DWORD)a3;
    *(_DWORD *)(v9 + 104) -= a3;
    if ( v13 && !*(_QWORD *)(v9 + 80) && (*(_DWORD *)(a2 + 32) & 0x90000) == 0x80000 )
    {
      MiRemoveUnusedSubsection((unsigned int *)v9);
      inserted = MiInsertUnusedSubsectionInternal(v9, 0LL);
    }
  }
  *(_QWORD *)(a1 + 32) -= a3;
  if ( (a4 & 1) != 0 )
  {
    MiCheckForControlAreaDeletion(a1);
  }
  if ( inserted )
  {
    v14 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  }
  else
  {
    v14 = 0LL;
  }
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  }
  else
  {
    ExReleaseSpinLockExclusive(v10, v12);
  }
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(v14, v15, inserted);
  }
}
