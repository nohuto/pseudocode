/*
 * XREFs of MiDecrementSubsectionViewCount
 * Callers:
 *     MiChargeSubsectionProtos
 *     MiCreatePrototypePtes
 *     MiDecrementSubsection
 *     MiDeleteCachedSubsection
 *     MiDeleteControlArea
 *     MiDeleteExtendSubsections
 *     MiDeleteSubsectionPages
 *     MiFlushRelease
 *     MiFlushSection
 *     MiReturnAllSubsectionCharges
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiUpControlAreaRefs
 *     MmPurgeSection
 * Callees:
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiDecrementSubsectionViewCount(ULONG_PTR BugCheckParameter2, char a2)
{
  __int64 v2; // rdi
  __int64 SubsectionHoldingCrossPartitionReferences; // rbx
  __int64 v4; // rsi
  char v5; // r8
  ULONG_PTR *v6; // rax
  __int64 v7; // rax
  int v9; // ebp
  __int16 v10; // r8

  v2 = *(_QWORD *)BugCheckParameter2;
  SubsectionHoldingCrossPartitionReferences = BugCheckParameter2;
  if ( *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL)
    && (*(_DWORD *)(*(_QWORD *)BugCheckParameter2 + 56LL) & 0x20) == 0
    && (*(_DWORD *)(BugCheckParameter2 + 32) & 0x10000) == 0
    && !*(_QWORD *)(BugCheckParameter2 + 80) )
  {
    KeBugCheckEx(0x1Au, 0x42001uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v4 = 0LL;
  if ( (a2 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(v2) )
  {
    if ( (v5 & 8) != 0 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = (v5 & 0x40) != 0
         ? &MiSystemPartition
         : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                        + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    }
    if ( v6 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v2 + 60) & 0x3FF)) )
    {
      SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences);
      v9 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
      if ( v9 != 0x3FFFFFFF )
      {
        MiUpdateSubsectionCrossPartitionRefs((__int64 *)SubsectionHoldingCrossPartitionReferences, v9 - 1, v10);
        if ( v9 == 1 )
        {
          v4 = MiComputeCrossPartitionSectionCharges((__int64 *)SubsectionHoldingCrossPartitionReferences);
        }
      }
    }
  }
  if ( *(_QWORD *)(v2 + 64)
    && (*(_DWORD *)(v2 + 56) & 0x20) == 0
    && (*(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32) & 0x10000) == 0 )
  {
    v7 = *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80);
    if ( !v7 )
    {
      KeBugCheckEx(0x1Au, 0x42001uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
    }
    *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) = v7 - 1;
  }
  return v4;
}
