/*
 * XREFs of MiReferenceSubsection
 * Callers:
 *     MiComputeDataFlushRange
 *     MiFlushAcquire
 *     MiPreventControlAreaDeletion
 *     MiTrimSection
 *     MiTrimSharedPage
 *     MiUpdateActiveSubsection
 * Callees:
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiRemoveUnusedSubsection
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiReferenceSubsection(__int64 *BugCheckParameter2, __int64 a2)
{
  __int64 SubsectionHoldingCrossPartitionReferences; // rsi
  __int64 v4; // r14
  unsigned int v5; // r15d
  __int64 v6; // rdi
  BOOL v7; // ebp
  char v8; // r8
  ULONG_PTR *v9; // rax
  int v10; // edi
  __int64 v11; // rcx
  int v13; // edx
  __int16 v14; // r8

  if ( !BugCheckParameter2[1] )
  {
    return 1LL;
  }
  SubsectionHoldingCrossPartitionReferences = (__int64)BugCheckParameter2;
  v4 = *BugCheckParameter2;
  v5 = 2;
  v6 = *BugCheckParameter2;
  v7 = *(_QWORD *)(*BugCheckParameter2 + 64) != 0LL;
  if ( (a2 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(*BugCheckParameter2, a2, (unsigned int)a2) )
  {
    if ( (v8 & 0x40) != 0 )
    {
      v9 = &MiSystemPartition;
    }
    else
    {
      v9 = (v8 & 8) != 0
         ? 0LL
         : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                        + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    }
    if ( v9 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v6 + 60) & 0x3FF)) )
    {
      if ( (*(_DWORD *)(v6 + 56) & 0x100) != 0 && v8 >= 0 )
      {
        ++dword_140E2EF90;
        return 0LL;
      }
      SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences((__int64)BugCheckParameter2);
      v13 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
      if ( v13 != 0x3FFFFFFF )
      {
        if ( !v13 )
        {
          if ( (v14 & 0x10) == 0 )
          {
            return 1LL;
          }
          v5 = 3;
        }
        MiUpdateSubsectionCrossPartitionRefs((__int64 *)SubsectionHoldingCrossPartitionReferences, v13 + 1, v14 | 0x200);
      }
    }
  }
  if ( (*(_DWORD *)(v6 + 56) & 0x20) == 0 && *(_QWORD *)(v6 + 64) )
  {
    v10 = *(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32);
    if ( (v10 & 0x80000) != 0 )
    {
      MiRemoveUnusedSubsection((unsigned int *)SubsectionHoldingCrossPartitionReferences);
    }
    if ( (v10 & 0x10000) == 0 )
    {
      v11 = *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80);
      *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) = v11 + 1;
      if ( v11 == -1 || v11 == 0x7FFFFFFFFFFFFFFFLL )
      {
        KeBugCheckEx(0x1Au, 0x42000uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
      }
    }
  }
  if ( v7 )
  {
    if ( (*(_DWORD *)(v4 + 56) & 0x20) == 0 )
    {
      *((_DWORD *)BugCheckParameter2 + 8) |= 1u;
    }
  }
  return v5;
}
