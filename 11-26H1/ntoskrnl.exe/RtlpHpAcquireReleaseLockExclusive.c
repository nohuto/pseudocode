/*
 * XREFs of RtlpHpAcquireReleaseLockExclusive
 * Callers:
 *     RtlpHpHeapExtendContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 */

void __fastcall RtlpHpAcquireReleaseLockExclusive(
        struct _KTHREAD *BugCheckParameter2,
        int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi
  KIRQL v9; // al

  if ( a2 )
  {
    v9 = ExAcquireSpinLockExclusive(&BugCheckParameter2->Header.LockNV);
    ExReleaseSpinLockExclusive(&BugCheckParameter2->Header.LockNV, v9);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, a4);
    v8 = v6;
    if ( _interlockedbittestandset64(&BugCheckParameter2->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v6, BugCheckParameter2);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v7);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&BugCheckParameter2->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    KeLeaveGuardedRegion();
  }
}
