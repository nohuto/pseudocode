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
  __int64 v3; // rax
  unsigned __int64 v4; // rbp
  ULONG_PTR v6; // rbx
  _BOOL8 v8; // r13
  unsigned __int8 CurrentIrql; // r15
  unsigned int v10; // esi
  int i; // edx
  int v12; // esi
  _BOOL8 v13; // r13
  unsigned int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdx
  ULONG_PTR v18; // r10
  ULONG_PTR *v19; // rax
  __int64 v20; // rax
  int v21; // eax
  __int64 *SubsectionHoldingCrossPartitionReferences; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+80h] [rbp+8h]
  BOOL v24; // [rsp+88h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v6 = a2;
  v8 = v3 != 0;
  v24 = v3 != 0;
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
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v10 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 72), 0x1Fu) )
    {
      v10 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(a1 + 72), CurrentIrql);
    }
    for ( i = *(_DWORD *)(a1 + 72); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(a1 + 72) )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 72), 0x40000000u);
      }
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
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
  if ( v6 )
  {
    v12 = 516;
    v13 = *(_QWORD *)(*(_QWORD *)v6 + 64LL) != 0LL;
    do
    {
      if ( *(_QWORD *)(v6 + 8) )
      {
        v16 = *(_QWORD *)v6;
        if ( *(_QWORD *)(*(_QWORD *)v6 + 64LL)
          && (*(_DWORD *)(*(_QWORD *)v6 + 56LL) & 0x20) == 0
          && (*(_DWORD *)(v6 + 32) & 0x10000) == 0
          && !*(_QWORD *)(v6 + 80) )
        {
          KeBugCheckEx(0x1Au, 0x42001uLL, v6, 0LL, 0LL);
        }
        v17 = 0LL;
        v18 = v6;
        if ( (v12 & 6) == 4 && !MiControlAreaExemptFromCrossPartitionCharges(v16) )
        {
          if ( (v12 & 8) != 0 )
          {
            v19 = 0LL;
          }
          else if ( (v12 & 0x40) != 0 )
          {
            v19 = &MiSystemPartition;
          }
          else
          {
            v19 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                               + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
            v17 = 0LL;
          }
          if ( v19 != *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v16 + 60) & 0x3FF)) )
          {
            SubsectionHoldingCrossPartitionReferences = (__int64 *)MiGetSubsectionHoldingCrossPartitionReferences(v6);
            v21 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences((__int64)SubsectionHoldingCrossPartitionReferences)
                            + 48) & 0x3FFFFFFF;
            v23 = v21;
            if ( v21 == 0x3FFFFFFF
              || (MiUpdateSubsectionCrossPartitionRefs((__int64 *)v18, v21 - 1, v12),
                  v18 = (ULONG_PTR)SubsectionHoldingCrossPartitionReferences,
                  v23 != 1) )
            {
              v17 = 0LL;
            }
            else
            {
              v17 = MiComputeCrossPartitionSectionCharges(SubsectionHoldingCrossPartitionReferences);
            }
          }
        }
        if ( *(_QWORD *)(v16 + 64) && (*(_DWORD *)(v16 + 56) & 0x20) == 0 && (*(_DWORD *)(v18 + 32) & 0x10000) == 0 )
        {
          v20 = *(_QWORD *)(v18 + 80);
          if ( !v20 )
          {
            KeBugCheckEx(0x1Au, 0x42001uLL, v18, 0LL, 0LL);
          }
          *(_QWORD *)(v18 + 80) = v20 - 1;
        }
        v4 += v17;
        if ( v13 && !*(_QWORD *)(v6 + 80) && (*(_DWORD *)(v6 + 32) & 0x10000) == 0 )
        {
          v4 += MiInsertUnusedSubsectionInternal(v6, 0LL);
        }
      }
      if ( v6 == a3 )
      {
        break;
      }
      v6 = *(_QWORD *)(v6 + 16);
      v14 = v12 & 0xFFFFFFFB;
      if ( v13 )
      {
        v14 = v12;
      }
      v12 = v14;
    }
    while ( v6 );
    LODWORD(v8) = v24;
  }
  *(__m128i *)(a1 + 40) = _mm_add_epi64(
                            _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff),
                            _mm_loadu_si128((const __m128i *)(a1 + 40)));
  if ( v4 )
  {
    v15 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
    MiCheckControlArea(a1, CurrentIrql);
    if ( v8 )
    {
      MiReturnCommit(v15, v4, 0);
    }
    MiReturnResident(v15, v4);
    MiReturnCrossPartitionCharges(v15, 0, v8, v4);
  }
  else
  {
    MiCheckControlArea(a1, CurrentIrql);
  }
}
