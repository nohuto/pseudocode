/*
 * XREFs of KeSwappablePageDereference
 * Callers:
 *     KiOutSwapKernelStacks
 *     PspSchedulerSharedDataRegionSlotFree
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmUnlockPages
 */

void __fastcall KeSwappablePageDereference(__int64 a1)
{
  unsigned __int64 v2; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbp

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFFEuLL) - 2;
  if ( v2 >= 0xFFFFFFFFFFFFFFFEuLL )
  {
    __fastfail(0xEu);
  }
  if ( v2 == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 8), 0LL);
    v6 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 8), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 8), v4, (struct _KTHREAD *)(a1 + 8));
    }
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v6, v5);
      }
      else
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), 0LL, 1LL) == 1 )
    {
      MmUnlockPages((PMDL)(a1 + 24));
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    KeLeaveCriticalRegion();
  }
}
