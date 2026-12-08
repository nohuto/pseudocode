/*
 * XREFs of PspSetProcessDefaultHardErrorMode
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PspSetProcessDefaultHardErrorMode(
        __int64 a1,
        struct _KTHREAD *a2,
        int a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  bool v11; // zf

  --a2->KernelApcDisable;
  v7 = (unsigned __int64 *)(a1 + 456);
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 456, 0LL, 0LL, a4);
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
  if ( *(_DWORD *)(a1 + 904) != a3 )
  {
    v11 = *(_QWORD *)(a1 + 784) == 0LL;
    *(_DWORD *)(a1 + 904) = a3;
    if ( !v11 || (a3 & 4) != 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 0);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 136), 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  return KeLeaveCriticalRegionThread((__int64)a2);
}
