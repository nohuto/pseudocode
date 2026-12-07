/*
 * XREFs of RtlpHpAcquireQueuedLockExclusive
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextMultiAlloc
 *     RtlpHpVsSubsegmentCommitPages
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall RtlpHpAcquireQueuedLockExclusive(struct _KTHREAD *a1, int a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int v6; // ebp
  int i; // edx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi

  *(_QWORD *)(a3 + 8) = a1;
  if ( a2 )
  {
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
      v6 = 0;
      if ( _interlockedbittestandset(&a1->Header.Lock, 0x1Fu) )
      {
        v6 = ExpWaitForSpinLockExclusiveAndAcquire(&a1->Header.LockNV, CurrentIrql);
      }
      for ( i = a1->Header.LockNV; (a1->Header.LockNV & 0xBFFFFFFF) != 0x80000000; i = a1->Header.LockNV )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(&a1->Header.Lock, 0x40000000u);
        }
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&a1->Header.LockNV, CurrentIrql);
    }
    *(_QWORD *)(a3 + 16) = CurrentIrql;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64(&a1->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1, v9, a1);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
  }
}
