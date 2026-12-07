/*
 * XREFs of MiUnmapViewSubsections
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCheckControlArea
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiInsertUnusedSubsectionInternal
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnResident
 *     MiUpdateSubsectionCrossPartitionRefs
 */

void __fastcall MiUnmapViewSubsections(unsigned __int64 a1, ULONG_PTR a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  ULONG_PTR v5; // rbx
  BOOL v7; // r13d
  unsigned __int8 CurrentIrql; // r15
  unsigned int v9; // esi
  int i; // edx
  int v11; // esi
  BOOL v12; // r13d
  unsigned int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rdx
  ULONG_PTR v17; // r10
  ULONG_PTR *v18; // rax
  __int64 v19; // rax
  int v20; // eax
  __int64 *SubsectionHoldingCrossPartitionReferences; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+80h] [rbp+8h]
  BOOL v23; // [rsp+88h] [rbp+10h]

  v3 = 0LL;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 64) != 0LL;
  v23 = v7;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v9 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 72), 0x1Fu) )
    {
      v9 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(a1 + 72), CurrentIrql);
    }
    for ( i = *(_DWORD *)(a1 + 72); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(a1 + 72) )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 72), 0x40000000u);
      }
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(a1 + 72), CurrentIrql);
  }
  if ( v5 )
  {
    v11 = 516;
    v12 = *(_QWORD *)(*(_QWORD *)v5 + 64LL) != 0LL;
    do
    {
      if ( *(_QWORD *)(v5 + 8) )
      {
        v15 = *(_QWORD *)v5;
        if ( *(_QWORD *)(*(_QWORD *)v5 + 64LL)
          && (*(_DWORD *)(*(_QWORD *)v5 + 56LL) & 0x20) == 0
          && (*(_DWORD *)(v5 + 32) & 0x10000) == 0
          && !*(_QWORD *)(v5 + 80) )
        {
          KeBugCheckEx(0x1Au, 0x42001uLL, v5, 0LL, 0LL);
        }
        v16 = 0LL;
        v17 = v5;
        if ( (v11 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(v15) )
        {
          if ( (v11 & 8) != 0 )
          {
            v18 = 0LL;
          }
          else if ( (v11 & 0x40) != 0 )
          {
            v18 = &MiSystemPartition;
          }
          else
          {
            v18 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                               + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
            v16 = 0LL;
          }
          if ( v18 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v15 + 60) & 0x3FF)) )
          {
            SubsectionHoldingCrossPartitionReferences = (__int64 *)MiGetSubsectionHoldingCrossPartitionReferences(v5);
            v20 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences((__int64)SubsectionHoldingCrossPartitionReferences)
                            + 48) & 0x3FFFFFFF;
            v22 = v20;
            if ( v20 == 0x3FFFFFFF
              || (MiUpdateSubsectionCrossPartitionRefs((__int64 *)v17, v20 - 1, v11),
                  v17 = (ULONG_PTR)SubsectionHoldingCrossPartitionReferences,
                  v22 != 1) )
            {
              v16 = 0LL;
            }
            else
            {
              v16 = MiComputeCrossPartitionSectionCharges(SubsectionHoldingCrossPartitionReferences);
            }
          }
        }
        if ( *(_QWORD *)(v15 + 64) && (*(_DWORD *)(v15 + 56) & 0x20) == 0 && (*(_DWORD *)(v17 + 32) & 0x10000) == 0 )
        {
          v19 = *(_QWORD *)(v17 + 80);
          if ( !v19 )
          {
            KeBugCheckEx(0x1Au, 0x42001uLL, v17, 0LL, 0LL);
          }
          *(_QWORD *)(v17 + 80) = v19 - 1;
        }
        v3 += v16;
        if ( v12 && !*(_QWORD *)(v5 + 80) && (*(_DWORD *)(v5 + 32) & 0x10000) == 0 )
        {
          v3 += MiInsertUnusedSubsectionInternal(v5, 0LL);
        }
      }
      if ( v5 == a3 )
      {
        break;
      }
      v5 = *(_QWORD *)(v5 + 16);
      v13 = v11 & 0xFFFFFFFB;
      if ( v12 )
      {
        v13 = v11;
      }
      v11 = v13;
    }
    while ( v5 );
    v7 = v23;
  }
  *(__m128i *)(a1 + 40) = _mm_add_epi64(
                            _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff),
                            _mm_loadu_si128((const __m128i *)(a1 + 40)));
  if ( v3 )
  {
    v14 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
    MiCheckControlArea(a1, CurrentIrql);
    if ( v7 )
    {
      MiReturnCommit(v14, v3, 0);
    }
    MiReturnResident(v14, v3);
    MiReturnCrossPartitionCharges(v14, 0, v7, v3);
  }
  else
  {
    MiCheckControlArea(a1, CurrentIrql);
  }
}
