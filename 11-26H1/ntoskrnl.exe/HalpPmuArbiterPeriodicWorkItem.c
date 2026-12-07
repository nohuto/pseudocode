/*
 * XREFs of HalpPmuArbiterPeriodicWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpNotifyActorIfPmuAvailable
 *     HalpReleasePmuAccessRequest
 *     HalpRequestPmuAccess
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpPmuArbiterPeriodicWorkItem(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // rbx
  __int128 v12; // rtt
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  PerformanceFrequency.QuadPart = 0LL;
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, v5, (struct _KTHREAD *)&HalpPmuArbiter);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( dword_140FBD450 == 3 && !dword_140FBD44C )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    goto LABEL_19;
  }
  if ( dword_140FBD450 == 2
    && (unsigned int)dword_140FBD468 > 1
    && (v11 = *((_QWORD *)&xmmword_140FBD4B0 + 1),
        v12 = 1000 * (*(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - v11),
        (__int64)(v12 / PerformanceFrequency.QuadPart) >= (unsigned int)dword_140FBD4C0) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    if ( (int)HalpRequestPmuAccess(v14, v13, v15, v16) >= 0 )
    {
      HalpReleasePmuAccessRequest();
LABEL_19:
      HalpNotifyActorIfPmuAvailable(0LL, 0, v9, v10);
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)_InterlockedExchange(&dword_140FBD498, 0);
}
