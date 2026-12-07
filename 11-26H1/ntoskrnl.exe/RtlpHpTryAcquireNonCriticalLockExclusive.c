/*
 * XREFs of RtlpHpTryAcquireNonCriticalLockExclusive
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall RtlpHpTryAcquireNonCriticalLockExclusive(
        struct _KTHREAD *a1,
        int a2,
        unsigned __int8 *a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int8 *v4; // r11
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v7; // rax
  unsigned __int8 CurrentIrql; // bl

  v4 = a3;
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
    *v4 = CurrentIrql;
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(&a1->Header.LockNV) )
    {
      return 1LL;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    *a3 = -1;
    --CurrentThread->SpecialApcDisable;
    v7 = KeAbPreAcquire((__int64)a1, 0LL, 1LL, a4);
    if ( !_interlockedbittestandset64(&a1->Header.Lock, 0LL) )
    {
      if ( v7 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v7 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v7 + 10) = 1;
        }
      }
      return 1LL;
    }
    if ( v7 )
    {
      KeAbPostReleaseEx(a1, v7);
    }
    KeLeaveGuardedRegion();
  }
  return 0LL;
}
