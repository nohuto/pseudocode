/*
 * XREFs of MiIncrementSubsectionViewCount
 * Callers:
 *     MiChargeSubsectionProtos
 *     MiCreatePrototypePtes
 *     MiFlushSection
 *     MiPrepareDataFileSubsectionForDeletion
 *     MiPrepareSegmentForDeletion
 *     MiRetainSubsection
 *     MiSetSubsectionBase
 *     MmPurgeSection
 * Callees:
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiRemoveUnusedSubsection
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiIncrementSubsectionViewCount(__int64 *BugCheckParameter2, __int64 a2)
{
  __int64 v2; // rsi
  __int64 SubsectionHoldingCrossPartitionReferences; // rdi
  unsigned int v4; // ebx
  char v5; // r8
  ULONG_PTR *v6; // rax
  int v7; // esi
  __int64 v8; // rcx
  int v10; // edx
  __int16 v11; // r8

  v2 = *BugCheckParameter2;
  SubsectionHoldingCrossPartitionReferences = (__int64)BugCheckParameter2;
  v4 = 2;
  if ( (a2 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(*BugCheckParameter2, a2, (unsigned int)a2) )
  {
    if ( (v5 & 0x40) != 0 )
    {
      v6 = &MiSystemPartition;
    }
    else
    {
      v6 = (v5 & 8) != 0
         ? 0LL
         : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                        + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    }
    if ( v6 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v2 + 60) & 0x3FF)) )
    {
      if ( (*(_DWORD *)(v2 + 56) & 0x100) != 0 && v5 >= 0 )
      {
        ++dword_140E2EF90;
        return 0LL;
      }
      SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences);
      v10 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
      if ( v10 != 0x3FFFFFFF )
      {
        if ( !v10 )
        {
          if ( (v11 & 0x10) == 0 )
          {
            return 1LL;
          }
          v4 = 3;
        }
        MiUpdateSubsectionCrossPartitionRefs((__int64 *)SubsectionHoldingCrossPartitionReferences, v10 + 1, v11);
      }
    }
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x20) == 0 && *(_QWORD *)(v2 + 64) )
  {
    v7 = *(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32);
    if ( (v7 & 0x80000) != 0 )
    {
      MiRemoveUnusedSubsection((unsigned int *)SubsectionHoldingCrossPartitionReferences);
    }
    if ( (v7 & 0x10000) == 0 )
    {
      v8 = *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80);
      *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) = v8 + 1;
      if ( v8 == -1 || v8 == 0x7FFFFFFFFFFFFFFFLL )
      {
        KeBugCheckEx(0x1Au, 0x42000uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
      }
    }
  }
  return v4;
}
