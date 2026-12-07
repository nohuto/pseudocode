/*
 * XREFs of MiDecrementSubsections
 * Callers:
 *     MiAddViewsForSection
 *     MiReleaseFaultCharges
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MmPurgeSection
 * Callees:
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsectionInternal
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiDecrementSubsections(ULONG_PTR BugCheckParameter2, __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  _BOOL8 v5; // r15
  __int64 v6; // rdi
  int v7; // ebp
  unsigned int v8; // eax
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 SubsectionHoldingCrossPartitionReferences; // r13
  ULONG_PTR *v13; // rax
  __int64 v14; // rax
  int v15; // eax
  int v16; // [rsp+70h] [rbp+18h]

  v3 = BugCheckParameter2;
  v5 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL) != 0LL;
  v6 = 0LL;
  v7 = a3 | 0x200;
  do
  {
    if ( *(_QWORD *)(v3 + 8) )
    {
      v10 = *(_QWORD *)v3;
      if ( *(_QWORD *)(*(_QWORD *)v3 + 64LL)
        && (*(_DWORD *)(*(_QWORD *)v3 + 56LL) & 0x20) == 0
        && (*(_DWORD *)(v3 + 32) & 0x10000) == 0
        && !*(_QWORD *)(v3 + 80) )
      {
        KeBugCheckEx(0x1Au, 0x42001uLL, v3, 0LL, 0LL);
      }
      v11 = 0LL;
      SubsectionHoldingCrossPartitionReferences = v3;
      if ( (v7 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(*(_QWORD *)v3) )
      {
        if ( (v7 & 8) != 0 )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = (v7 & 0x40) != 0
              ? &MiSystemPartition
              : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                             + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
        }
        if ( v13 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v10 + 60) & 0x3FF)) )
        {
          SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v3);
          v15 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences)
                          + 48) & 0x3FFFFFFF;
          v16 = v15;
          if ( v15 != 0x3FFFFFFF )
          {
            MiUpdateSubsectionCrossPartitionRefs((__int64 *)SubsectionHoldingCrossPartitionReferences, v15 - 1, v7);
            if ( v16 == 1 )
            {
              v11 = MiComputeCrossPartitionSectionCharges((__int64 *)SubsectionHoldingCrossPartitionReferences);
            }
          }
        }
      }
      if ( *(_QWORD *)(v10 + 64)
        && (*(_DWORD *)(v10 + 56) & 0x20) == 0
        && (*(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32) & 0x10000) == 0 )
      {
        v14 = *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80);
        if ( !v14 )
        {
          KeBugCheckEx(0x1Au, 0x42001uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
        }
        *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) = v14 - 1;
      }
      v6 += v11;
      if ( v5 && !*(_QWORD *)(v3 + 80) && (*(_DWORD *)(v3 + 32) & 0x10000) == 0 )
      {
        v6 += MiInsertUnusedSubsectionInternal(v3, 0LL);
      }
    }
    if ( v3 == a2 )
    {
      break;
    }
    v3 = *(_QWORD *)(v3 + 16);
    v8 = v7 & 0xFFFFFFFB;
    if ( v5 )
    {
      v8 = v7;
    }
    v7 = v8;
  }
  while ( v3 );
  return v6;
}
