/*
 * XREFs of HalpNotifyActorIfPmuAvailable
 * Callers:
 *     HalFreeHardwareCounters
 *     HalpFreePmcCounterSet
 *     HalpPmuArbiterPeriodicWorkItem
 *     HalpRegisterPmuNotification
 *     HalpUnregisterPmuNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     HalpAcquirePmuAccessRequest
 *     HalpPmuArbiterNotifyActor
 *     HalpPmuArbiterUpdateActiveActorTime
 *     HalpReleasePmuAccessRequest
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeQueryPerformanceCounter
 *     PsGetCurrentThreadId
 */

void __fastcall HalpNotifyActorIfPmuAvailable(PVOID *i, char a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  char v7; // r14
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rsi
  struct _KTHREAD *v12; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  PVOID *v17; // rax
  PVOID **v18; // rcx
  _QWORD *v19; // rbx
  _QWORD *v20; // rcx

  if ( !a2 && (dword_140FBD44C || (unsigned int)(dword_140FBD450 - 3) > 1) )
  {
    return;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, v8, (struct _KTHREAD *)&HalpPmuArbiter);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( dword_140FBD450 == 2 )
  {
    if ( !a2 )
    {
      goto LABEL_45;
    }
    v19 = (_QWORD *)xmmword_140FBD4B0;
    HalpPmuArbiterUpdateActiveActorTime();
    v20 = (_QWORD *)qword_140FBD460;
    if ( *(PVOID **)qword_140FBD460 == &qword_140FBD458 )
    {
      *v19 = &qword_140FBD458;
      v19[1] = v20;
      *v20 = v19;
      qword_140FBD460 = (__int64)v19;
      xmmword_140FBD4B0 = 0LL;
      dword_140FBD450 = 3;
      goto LABEL_45;
    }
    goto LABEL_43;
  }
  if ( dword_140FBD450 != 3 )
  {
    if ( dword_140FBD450 == 4 && (HANDLE)qword_140FBD4A0 == PsGetCurrentThreadId() )
    {
      dword_140FBD450 = 5;
    }
    goto LABEL_45;
  }
  if ( (int)HalpAcquirePmuAccessRequest() >= 0 && !dword_140FBD44C )
  {
    v7 = 1;
    if ( !i )
    {
      for ( i = (PVOID *)qword_140FBD458; i != &qword_140FBD458; i = (PVOID *)*i )
      {
        if ( !*((_BYTE *)i + 56) )
        {
          goto LABEL_23;
        }
      }
      goto LABEL_45;
    }
LABEL_23:
    dword_140FBD450 = 4;
    qword_140FBD4A0 = (__int64)PsGetCurrentThreadId();
    dword_140FBD4A8 = *((_DWORD *)i + 8);
    ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i + 6);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    HalpPmuArbiterNotifyActor((__int64)i, 0);
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL, v13);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
    v16 = v14;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, v14, (struct _KTHREAD *)&HalpPmuArbiter);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    if ( dword_140FBD450 == 4 )
    {
      dword_140FBD450 = 3;
      goto LABEL_40;
    }
    if ( dword_140FBD450 != 5 )
    {
LABEL_40:
      dword_140FBD4A8 = 0;
      qword_140FBD4A0 = 0LL;
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)i + 6);
      goto LABEL_45;
    }
    if ( *((_BYTE *)i + 56) )
    {
      dword_140FBD450 = 3;
LABEL_38:
      v7 = 0;
      goto LABEL_40;
    }
    v17 = (PVOID *)*i;
    if ( *((PVOID **)*i + 1) == i )
    {
      v18 = (PVOID **)i[1];
      if ( *v18 == i )
      {
        *v18 = v17;
        v17[1] = v18;
        *(_QWORD *)&xmmword_140FBD4B0 = i;
        *((LARGE_INTEGER *)&xmmword_140FBD4B0 + 1) = KeQueryPerformanceCounter(0LL);
        dword_140FBD450 = 2;
        goto LABEL_38;
      }
    }
LABEL_43:
    __fastfail(3u);
  }
LABEL_45:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
  }
  KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    HalpReleasePmuAccessRequest();
  }
}
