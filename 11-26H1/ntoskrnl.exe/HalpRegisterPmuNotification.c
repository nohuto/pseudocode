/*
 * XREFs of HalpRegisterPmuNotification
 * Callers:
 *     HalpSetSystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     HalpNotifyActorIfPmuAvailable
 *     HalpPmuArbiterStartPeriodicTimer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall HalpRegisterPmuNotification(__int64 a1)
{
  _EX_RUNDOWN_REF *Pool2; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  _EX_RUNDOWN_REF *v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbp
  PVOID *i; // rcx
  _EX_RUNDOWN_REF **v11; // rax
  int started; // ebx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9

  if ( *(_WORD *)a1 == 1 )
  {
    Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'forP');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2[2].Count = *(unsigned __int64 *)(a1 + 8);
      Pool2[3].Count = *(unsigned __int64 *)(a1 + 16);
      LODWORD(Pool2[4].Count) = *(_DWORD *)(a1 + 4);
      Pool2[6].Count = 0LL;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v6 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL, v3);
      v8 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
      v9 = v6;
      if ( v8 )
      {
        ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, v6, (struct _KTHREAD *)&HalpPmuArbiter);
      }
      if ( v9 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v9, v7);
        }
        else
        {
          *((_BYTE *)v9 + 10) = 1;
        }
      }
      for ( i = (PVOID *)qword_140FBD458; i != &qword_140FBD458; i = (PVOID *)*i )
      {
        if ( *((_DWORD *)i + 8) == *(_DWORD *)(a1 + 4) )
        {
          goto LABEL_29;
        }
      }
      if ( (_QWORD)xmmword_140FBD4B0 && *(_DWORD *)(xmmword_140FBD4B0 + 32) == *(_DWORD *)(a1 + 4) )
      {
LABEL_29:
        started = -1073741811;
LABEL_17:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
        }
        KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
        KeLeaveCriticalRegion();
        if ( started < 0 )
        {
          ExFreePoolWithTag(v4, 0);
        }
        return (unsigned int)started;
      }
      if ( dword_140FBD450 == 1 )
      {
        dword_140FBD450 = 3;
        started = HalpPmuArbiterStartPeriodicTimer();
        if ( started < 0 )
        {
          goto LABEL_17;
        }
      }
      v11 = (_EX_RUNDOWN_REF **)qword_140FBD460;
      if ( *(PVOID **)qword_140FBD460 != &qword_140FBD458 )
      {
        __fastfail(3u);
      }
      v4->Count = (unsigned __int64)&qword_140FBD458;
      v4[1].Count = (unsigned __int64)v11;
      *v11 = v4;
      ++dword_140FBD468;
      qword_140FBD460 = (__int64)v4;
      ExAcquireRundownProtection_0(v4 + 6);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
      }
      KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
      KeLeaveCriticalRegion();
      HalpNotifyActorIfPmuAvailable((PVOID *)v4, 0, v14, v15);
      ExReleaseRundownProtection_0(v4 + 6);
      return 0;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741735;
  }
}
