/*
 * XREFs of HalpRequestPmuAccess
 * Callers:
 *     HalAllocateHardwareCounters
 *     HalpAllocatePmcCounterSetEx
 *     HalpPmuArbiterPeriodicWorkItem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     HalpAcquirePmuAccessRequest
 *     HalpPmuArbiterNotifyActor
 *     HalpPmuArbiterUpdateActiveActorTime
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentThreadId
 */

__int64 __fastcall HalpRequestPmuAccess(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  char v5; // r14
  int v6; // edi
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rsi
  _EX_RUNDOWN_REF *v11; // rsi
  struct _KTHREAD *v12; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbp
  _EX_RUNDOWN_REF **v17; // rcx

  if ( ((dword_140FBD450 - 1) & 0xFFFFFFFD) == 0 )
  {
    return (unsigned int)HalpAcquirePmuAccessRequest();
  }
  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v6 = 0;
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, v7, (struct _KTHREAD *)&HalpPmuArbiter);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( dword_140FBD450 == 2 )
  {
    v11 = (_EX_RUNDOWN_REF *)xmmword_140FBD4B0;
    dword_140FBD450 = 4;
    dword_140FBD4A8 = *(_DWORD *)(xmmword_140FBD4B0 + 32);
    qword_140FBD4A0 = (__int64)PsGetCurrentThreadId();
    ExAcquireRundownProtection_0(v11 + 6);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
    }
    KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
    KeLeaveCriticalRegion();
    HalpPmuArbiterNotifyActor((__int64)v11, 1);
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL, v13);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
    v16 = v14;
    if ( v9 )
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
      v6 = -2147483631;
      if ( *(_BYTE *)(xmmword_140FBD4B0 + 56) )
      {
        goto LABEL_25;
      }
      dword_140FBD450 = 2;
    }
    else if ( dword_140FBD450 == 5 )
    {
      HalpPmuArbiterUpdateActiveActorTime();
      if ( *(_BYTE *)(xmmword_140FBD4B0 + 56) )
      {
LABEL_37:
        xmmword_140FBD4B0 = 0LL;
        dword_140FBD450 = 3;
        goto LABEL_29;
      }
LABEL_25:
      v17 = (_EX_RUNDOWN_REF **)qword_140FBD460;
      if ( *(PVOID **)qword_140FBD460 != &qword_140FBD458 )
      {
        __fastfail(3u);
      }
      v11->Count = (unsigned __int64)&qword_140FBD458;
      v11[1].Count = (unsigned __int64)v17;
      *v17 = v11;
      qword_140FBD460 = (__int64)v11;
      goto LABEL_37;
    }
LABEL_29:
    dword_140FBD4A8 = 0;
    qword_140FBD4A0 = 0LL;
    ExReleaseRundownProtection_0(v11 + 6);
    goto LABEL_30;
  }
  if ( dword_140FBD450 != 4 )
  {
    if ( dword_140FBD450 != 5 )
    {
      goto LABEL_30;
    }
    goto LABEL_11;
  }
  if ( (HANDLE)qword_140FBD4A0 != PsGetCurrentThreadId() )
  {
LABEL_11:
    v6 = -2147483631;
    goto LABEL_30;
  }
  dword_140FBD450 = 5;
  v5 = 1;
LABEL_30:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
  }
  KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
  KeLeaveCriticalRegion();
  if ( v6 >= 0 && !v5 )
  {
    return (unsigned int)HalpAcquirePmuAccessRequest();
  }
  return (unsigned int)v6;
}
