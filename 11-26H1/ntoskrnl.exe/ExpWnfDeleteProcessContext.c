/*
 * XREFs of ExpWnfDeleteProcessContext
 * Callers:
 *     ExpWnfCreateProcessContext
 *     ExWnfExitProcess
 *     PspExitLastThread
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteSubscription
 *     ExpWnfNotifyNameSubscribers
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 */

void __fastcall ExpWnfDeleteProcessContext(char *P, int a2)
{
  unsigned __int64 *v2; // rbx
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rdi
  _EX_RUNDOWN_REF **v8; // r14
  _EX_RUNDOWN_REF *v9; // rbp
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbp
  volatile signed __int64 *v13; // rbx
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbp
  _EX_RUNDOWN_REF **v17; // r14
  _EX_RUNDOWN_REF *v18; // rbp
  AutoBoost *v19; // rax
  void *v20; // rdx
  signed __int8 v21; // cf
  AutoBoost *v22; // rbx
  char **v23; // rdx
  PVOID *v24; // r8
  void *v25; // rcx
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // rbp

  v2 = (unsigned __int64 *)(P + 80);
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(P + 80), 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, v5, (struct _KTHREAD *)v2);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = (_EX_RUNDOWN_REF **)(P + 88);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == (_EX_RUNDOWN_REF *)v8 )
    {
      break;
    }
    ExAcquireRundownProtection_0(v9 - 2);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    ExpWnfDeleteSubscription(v9 - 3, *((PEPROCESS *)P + 1));
    v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v2, 0LL);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v2, v10, (struct _KTHREAD *)v2);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  v13 = (volatile signed __int64 *)(P + 56);
  v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(P + 56), 0LL);
  v16 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)P + 14, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)P + 7, v14, (struct _KTHREAD *)(P + 56));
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
  v17 = (_EX_RUNDOWN_REF **)(P + 64);
  while ( 1 )
  {
    v18 = *v17;
    if ( *v17 == (_EX_RUNDOWN_REF *)v17 )
    {
      break;
    }
    ExAcquireRundownProtection_0(v18 - 16);
    if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)P + 7);
    }
    KeAbPostRelease((ULONG_PTR)(P + 56));
    ExpWnfNotifyNameSubscribers((__int64)&v18[-17], 16, 0, 0);
    ExpWnfDeleteNameInstance(v18[-11].Count, (__int64)&v18[-17], 1);
    v26 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(P + 56), 0LL);
    v28 = v26;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)P + 7, v26, (struct _KTHREAD *)(P + 56));
    }
    if ( v28 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v28, v27);
      }
      else
      {
        *((_BYTE *)v28 + 10) = 1;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)P + 7);
  }
  KeAbPostRelease((ULONG_PTR)(P + 56));
  if ( a2 )
  {
    v19 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpWnfProcessesListLock, 0LL);
    v21 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWnfProcessesListLock, 0LL);
    v22 = v19;
    if ( v21 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWnfProcessesListLock, v19, (struct _KTHREAD *)&ExpWnfProcessesListLock);
    }
    if ( v22 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v22, v20);
      }
      else
      {
        *((_BYTE *)v22 + 10) = 1;
      }
    }
    v23 = (char **)*((_QWORD *)P + 2);
    if ( v23[1] != P + 16 || (v24 = (PVOID *)*((_QWORD *)P + 3), *v24 != P + 16) )
    {
      __fastfail(3u);
    }
    *v24 = v23;
    v23[1] = (char *)v24;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWnfProcessesListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWnfProcessesListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWnfProcessesListLock);
    v25 = (void *)*((_QWORD *)P + 16);
    if ( v25 )
    {
      ObfDereferenceObject(v25);
    }
    ExFreePoolWithTag(P, ' fnW');
  }
}
