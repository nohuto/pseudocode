/*
 * XREFs of MiGetVadWakeList
 * Callers:
 *     MiDeleteVadHotPatchState
 *     MiFinishVadDeletion
 *     MiReleaseVadEventBlocks
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall MiGetVadWakeList(__int64 a1, __int16 a2)
{
  int *v2; // rdi
  unsigned __int64 v3; // r14
  unsigned __int16 v4; // r12
  _QWORD *v5; // r15
  unsigned __int8 CurrentIrql; // bl
  unsigned int v8; // esi
  int i; // ecx
  unsigned __int64 v10; // rcx
  unsigned __int64 v12; // rdx

  v2 = (int *)(a1 + 64);
  v3 = 0LL;
  v4 = a2;
  v5 = 0LL;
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
    v8 = 0;
    if ( _interlockedbittestandset(v2, 0x1Fu) )
    {
      v8 = ExpWaitForSpinLockExclusiveAndAcquire(v2, CurrentIrql);
    }
    for ( i = *v2; (*v2 & 0xBFFFFFFF) != 0x80000000; i = *v2 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v2, 0x40000000u);
      }
      if ( (++v8 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v8);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v2, CurrentIrql);
  }
  v10 = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v10 )
  {
    do
    {
      v12 = *(_QWORD *)v10;
      if ( (*(_WORD *)(v10 + 8) & v4) != 0 )
      {
        *(_QWORD *)v10 = v3;
        v3 = v10;
        if ( v5 )
        {
          *v5 = v12;
        }
        else
        {
          *(_QWORD *)(a1 + 56) = v12 | *(_QWORD *)(a1 + 56) & 0xFLL;
        }
      }
      else
      {
        v5 = (_QWORD *)v10;
      }
      v10 = v12;
    }
    while ( v12 );
  }
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, CurrentIrql);
  }
  return v3;
}
