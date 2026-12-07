/*
 * XREFs of MiRemoveViewsFromSection
 * Callers:
 *     MiConvertStaticSubsections
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsectionInternal
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiRemoveViewsFromSection(ULONG_PTR BugCheckParameter2, unsigned __int64 a2, int a3)
{
  ULONG_PTR v4; // rbx
  _BOOL8 v5; // rdx
  int v6; // r14d
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 SubsectionHoldingCrossPartitionReferences; // rbp
  ULONG_PTR *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 inserted; // rax
  unsigned int v16; // eax
  int v17; // r13d
  BOOL v18; // [rsp+70h] [rbp+18h]

  v4 = BugCheckParameter2;
  v5 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL) != 0LL;
  v6 = a3 | 0x200;
  v7 = 0LL;
  v18 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL) != 0LL;
  do
  {
    v8 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 64LL)
      && (*(_DWORD *)(*(_QWORD *)v4 + 56LL) & 0x20) == 0
      && (*(_DWORD *)(v4 + 32) & 0x10000) == 0
      && !*(_QWORD *)(v4 + 80) )
    {
      KeBugCheckEx(0x1Au, 0x42001uLL, v4, 0LL, 0LL);
    }
    v9 = 0LL;
    SubsectionHoldingCrossPartitionReferences = v4;
    if ( (v6 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(*(_QWORD *)v4) )
    {
      if ( (v6 & 8) != 0 )
      {
        v11 = 0LL;
      }
      else if ( (v6 & 0x40) != 0 )
      {
        v11 = &MiSystemPartition;
      }
      else
      {
        v11 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                           + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
        LODWORD(v5) = v18;
      }
      if ( v11 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v8 + 60) & 0x3FF)) )
      {
        SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(v4);
        v17 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF;
        if ( v17 != 0x3FFFFFFF )
        {
          MiUpdateSubsectionCrossPartitionRefs((__int64 *)SubsectionHoldingCrossPartitionReferences, v17 - 1, v6);
          if ( v17 == 1 )
          {
            v9 = MiComputeCrossPartitionSectionCharges((__int64 *)SubsectionHoldingCrossPartitionReferences);
          }
        }
        LODWORD(v5) = v18;
      }
    }
    if ( *(_QWORD *)(v8 + 64)
      && (*(_DWORD *)(v8 + 56) & 0x20) == 0
      && (*(_DWORD *)(SubsectionHoldingCrossPartitionReferences + 32) & 0x10000) == 0 )
    {
      v12 = *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80);
      if ( !v12 )
      {
        KeBugCheckEx(0x1Au, 0x42001uLL, SubsectionHoldingCrossPartitionReferences, 0LL, 0LL);
      }
      *(_QWORD *)(SubsectionHoldingCrossPartitionReferences + 80) = v12 - 1;
    }
    v7 += v9;
    if ( v5 && !*(_QWORD *)(v4 + 80) && (*(_DWORD *)(v4 + 32) & 0x10000) == 0 )
    {
      inserted = MiInsertUnusedSubsectionInternal(v4, 0LL);
      LODWORD(v5) = v18;
      v7 += inserted;
    }
    if ( a2 )
    {
      v13 = *(unsigned int *)(v4 + 44);
      if ( a2 <= v13 )
      {
        return v7;
      }
      a2 -= v13;
    }
    v4 = *(_QWORD *)(v4 + 16);
    v16 = v6 & 0xFFFFFFFB;
    if ( v5 )
    {
      v16 = v6;
    }
    v6 = v16;
  }
  while ( v4 );
  return v7;
}
