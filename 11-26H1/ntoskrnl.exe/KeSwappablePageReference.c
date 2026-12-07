/*
 * XREFs of KeSwappablePageReference
 * Callers:
 *     KiInSwapKernelStacks
 *     PspSchedulerSharedDataRegionSlotAllocate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmProbeAndLockPagesEx
 */

void __fastcall KeSwappablePageReference(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // r14

  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 2uLL) + 2;
  if ( v5 < 2 )
  {
    __fastfail(0xEu);
  }
  if ( (v5 & 1) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (unsigned __int64 *)(a1 + 8);
    v8 = (AutoBoost *)KeAbPreAcquire(a1 + 8, 0LL, 0LL, a4);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    if ( (*(_QWORD *)(a1 + 16) & 1) == 0 && MmProbeAndLockPagesEx((PMDL)(a1 + 24), (MM_PROBE_AND_LOCK_FLAGS)2LL) >= 0 )
    {
      _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegion();
  }
}
