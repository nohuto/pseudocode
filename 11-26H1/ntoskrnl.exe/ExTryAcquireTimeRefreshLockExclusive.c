/*
 * XREFs of ExTryAcquireTimeRefreshLockExclusive
 * Callers:
 *     KdpTimeSlipWork
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

char __fastcall ExTryAcquireTimeRefreshLockExclusive(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  char v5; // bl
  AutoBoost *v6; // rax
  void *v7; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = 1;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpTimeRefreshLock, 0LL, 1LL, a4);
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpTimeRefreshLock, 0LL) )
  {
    if ( v6 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)&ExpTimeRefreshLock, (unsigned __int64)v6);
    }
    v5 = 0;
    KeLeaveCriticalRegion();
  }
  else if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v7);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  return v5;
}
