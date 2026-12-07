/*
 * XREFs of HalpUnregisterPmuNotification
 * Callers:
 *     HalpSetSystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExDeleteTimer
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     HalpNotifyActorIfPmuAvailable
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall HalpUnregisterPmuNotification(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // di
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  _EX_RUNDOWN_REF *i; // rcx
  int v13; // eax
  char v14; // r15
  unsigned __int64 Count; // rax
  _EX_RUNDOWN_REF **v16; // rcx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  int v19; // ebx
  struct _KTHREAD *v21; // rcx
  struct _KLOCK_ENTRIES *v22; // r9
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // rbx
  _EX_RUNDOWN_REF *v26; // rcx

  v4 = 1;
  if ( *(_WORD *)a1 != 1 )
  {
    return (unsigned int)-1073741735;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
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
  if ( !dword_140FBD468 || dword_140FBD450 == 1 )
  {
LABEL_29:
    v19 = -1073741275;
  }
  else
  {
    for ( i = (_EX_RUNDOWN_REF *)qword_140FBD458; ; i = (_EX_RUNDOWN_REF *)i->Count )
    {
      v13 = *(_DWORD *)(a1 + 4);
      if ( i == (_EX_RUNDOWN_REF *)&qword_140FBD458 )
      {
        break;
      }
      v7 = i;
      if ( LODWORD(i[4].Count) == v13 )
      {
        v14 = 0;
        LOBYTE(i[7].Count) = 1;
        goto LABEL_13;
      }
    }
    v26 = (_EX_RUNDOWN_REF *)xmmword_140FBD4B0;
    if ( *(_DWORD *)(xmmword_140FBD4B0 + 32) != v13 )
    {
      goto LABEL_29;
    }
    *(_BYTE *)(xmmword_140FBD4B0 + 56) = 1;
    v7 = v26;
    v14 = 1;
    if ( dword_140FBD450 == 2 )
    {
      xmmword_140FBD4B0 = 0LL;
      dword_140FBD450 = 3;
    }
LABEL_13:
    if ( (dword_140FBD450 == 4 || dword_140FBD450 == 5) && dword_140FBD4A8 == *(_DWORD *)(a1 + 4) )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
      }
      KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
      KeLeaveCriticalRegion();
      ExWaitForRundownProtectionRelease(v7 + 6);
      _InterlockedExchange64((volatile __int64 *)&v7[6], 1LL);
      v21 = KeGetCurrentThread();
      --v21->KernelApcDisable;
      v23 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpPmuArbiter, 0LL, 0LL, v22);
      v10 = _interlockedbittestandset64((volatile signed __int32 *)&HalpPmuArbiter, 0LL);
      v25 = v23;
      if ( v10 )
      {
        ExfAcquirePushLockExclusiveEx(&HalpPmuArbiter, v23, (struct _KTHREAD *)&HalpPmuArbiter);
      }
      if ( v25 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v25, v24);
        }
        else
        {
          *((_BYTE *)v25 + 10) = 1;
        }
      }
    }
    if ( !v14 )
    {
      Count = v7->Count;
      if ( *(_EX_RUNDOWN_REF **)(v7->Count + 8) != v7 || (v16 = (_EX_RUNDOWN_REF **)v7[1].Count, *v16 != v7) )
      {
        __fastfail(3u);
      }
      *v16 = (_EX_RUNDOWN_REF *)Count;
      *(_QWORD *)(Count + 8) = v16;
    }
    if ( --dword_140FBD468 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
      }
      KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
      KeLeaveCriticalRegion();
      v4 = 0;
      HalpNotifyActorIfPmuAvailable(0LL, 0, v17, v18);
    }
    else
    {
      ExDeleteTimer(qword_140FBD470, 1u, 0, 0LL);
      qword_140FBD470 = 0LL;
      dword_140FBD450 = 1;
    }
    v19 = 0;
    if ( !v4 )
    {
      goto LABEL_25;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpPmuArbiter, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpPmuArbiter);
  }
  KeAbPostRelease((ULONG_PTR)&HalpPmuArbiter);
  KeLeaveCriticalRegion();
  if ( v19 >= 0 )
  {
LABEL_25:
    ExWaitForRundownProtectionRelease(v7 + 6);
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v19;
}
