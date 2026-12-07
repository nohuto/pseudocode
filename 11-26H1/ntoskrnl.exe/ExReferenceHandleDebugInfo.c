/*
 * XREFs of ExReferenceHandleDebugInfo
 * Callers:
 *     ExpUpdateDebugInfo
 *     NtQueryInformationProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

volatile signed __int32 *__fastcall ExReferenceHandleDebugInfo(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 *v3; // rbx
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rdi
  volatile signed __int32 *v7; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (unsigned __int64 *)(a1 + 56);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 56), 0LL);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v4, (struct _KTHREAD *)v3);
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
  v7 = *(volatile signed __int32 **)(a1 + 96);
  if ( v7 )
  {
    _InterlockedIncrement(v7);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v7;
}
