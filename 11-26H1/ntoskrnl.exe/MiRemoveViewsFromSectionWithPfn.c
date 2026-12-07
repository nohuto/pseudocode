/*
 * XREFs of MiRemoveViewsFromSectionWithPfn
 * Callers:
 *     MiDataVadErrorCleanup
 *     MiDereferenceDataSubsections
 *     MiPfPrepareSequentialReadList
 *     MiPfReferenceDataSubsection
 *     MiReleaseReadListResources
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsectionInternal
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 */

void __fastcall MiRemoveViewsFromSectionWithPfn(__int64 *BugCheckParameter2, unsigned __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  BOOL v6; // r8d
  int v7; // r14d
  unsigned __int64 v8; // rsi
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 SubsectionHoldingCrossPartitionReferences; // rdi
  ULONG_PTR *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  LONG *v15; // rcx
  __int64 inserted; // rax
  unsigned int v17; // eax
  int v18; // ebp
  BOOL v19; // [rsp+80h] [rbp+8h]
  BOOL v20; // [rsp+88h] [rbp+10h]
  KIRQL OldIrql; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v3 = (ULONG_PTR)BugCheckParameter2;
  v22 = *BugCheckParameter2;
  v20 = *(_QWORD *)(*BugCheckParameter2 + 64) != 0LL;
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*BugCheckParameter2 + 72));
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 64LL) != 0LL;
  v7 = a3 | 0x200;
  v8 = 0LL;
  v19 = v6;
  do
  {
    v9 = *(_QWORD *)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 64LL)
      && (*(_DWORD *)(*(_QWORD *)v3 + 56LL) & 0x20) == 0
      && (*(_DWORD *)(v3 + 32) & 0x10000) == 0
      && !*(_QWORD *)(v3 + 80) )
    {
      KeBugCheckEx(0x1Au, 0x42001uLL, v3, 0LL, 0LL);
    }
    v10 = 0LL;
    SubsectionHoldingCrossPartitionReferences = v3;
    if ( (v7 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(*(_QWORD *)v3) )
    {
      if ( (v7 & 8) != 0 )
      {
        v12 = 0LL;
      }
      else if ( (v7 & 0x40) != 0 )
      {
        v12 = &MiSystemPartition;
      }
      else
      {
        v12 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                           + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      }
      if ( v12 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v9 + 60) & 0x3FF)) )
      {
        SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v3);
        v18 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
        if ( v18 != 0x3FFFFFFF )
        {
          MiUpdateSubsectionCrossPartitionRefs((__int64 *)SubsectionHoldingCrossPartitionReferences, v18 - 1, v7);
          if ( v18 == 1 )
          {
            v10 = MiComputeCrossPartitionSectionCharges((__int64 *)SubsectionHoldingCrossPartitionReferences);
          }
        }
      }
      v6 = v19;
    }
    if ( *(_QWORD *)(v9 + 64)
      && (*(_DWORD *)(v9 + 56) & 0x20) == 0
      && (*(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32) & 0x10000) == 0 )
    {
      v13 = *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80);
      if ( !v13 )
      {
        KeBugCheckEx(0x1Au, 0x42001uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
      }
      *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) = v13 - 1;
    }
    v8 += v10;
    if ( v6 && !*(_QWORD *)(v3 + 80) && (*(_DWORD *)(v3 + 32) & 0x10000) == 0 )
    {
      inserted = MiInsertUnusedSubsectionInternal(v3, 0LL);
      v6 = v19;
      v8 += inserted;
    }
    if ( a2 )
    {
      v14 = *(unsigned int *)(v3 + 44);
      if ( a2 <= v14 )
      {
        break;
      }
      a2 -= v14;
    }
    v3 = *(_QWORD *)(v3 + 16);
    v17 = v7 & 0xFFFFFFFB;
    if ( v6 )
    {
      v17 = v7;
    }
    v7 = v17;
  }
  while ( v3 );
  v15 = (LONG *)(v22 + 72);
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  }
  else
  {
    ExReleaseSpinLockExclusive(v15, OldIrql);
  }
  if ( v8 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v22 + 60) & 0x3FF)), v20, v8);
  }
}
