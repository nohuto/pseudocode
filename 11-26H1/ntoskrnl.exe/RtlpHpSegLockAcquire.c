/*
 * XREFs of RtlpHpSegLockAcquire
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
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

char __fastcall RtlpHpSegLockAcquire(__int64 a1)
{
  struct _KTHREAD *v1; // rbx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rdi
  unsigned __int8 CurrentIrql; // di
  unsigned int v8; // esi
  int i; // edx

  v1 = (struct _KTHREAD *)(a1 + 64);
  if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v8 = 0;
      if ( _interlockedbittestandset(&v1->Header.Lock, 0x1Fu) )
      {
        v8 = ExpWaitForSpinLockExclusiveAndAcquire(&v1->Header.LockNV, CurrentIrql);
      }
      for ( i = v1->Header.LockNV; (v1->Header.LockNV & 0xBFFFFFFF) != 0x80000000; i = v1->Header.LockNV )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(&v1->Header.Lock, 0x40000000u);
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
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&v1->Header.LockNV, CurrentIrql);
    }
    return CurrentIrql;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 64), 0LL);
    v5 = v3;
    if ( _interlockedbittestandset64(&v1->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v1, v3, v1);
    }
    if ( !v5 )
    {
      return -1;
    }
    if ( (KiAbpGlobalState & 1) == 0 )
    {
      *((_BYTE *)v5 + 10) = 1;
      return -1;
    }
    AutoBoost::KiAbpPostAcquire(v5, v4);
    return -1;
  }
}
