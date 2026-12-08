/*
 * XREFs of KiShouldLogUserModeReturnMismatch
 * Callers:
 *     KiLogControlProtectionUserModeReturnMismatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

char __fastcall KiShouldLogUserModeReturnMismatch(_KPROCESS *a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v6; // edx
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rcx
  unsigned __int64 *UserCetLogging; // rbx
  char v13; // r12
  unsigned int v14; // r8d
  int v15; // r13d
  __int64 i; // rdx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v19; // rax
  void *v20; // rdx
  AutoBoost *v21; // rbp
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  __int64 j; // rcx

  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        return 0;
      }
      v8 = 9LL;
      v9 = 8LL;
      v10 = 7LL;
      v11 = 68LL;
    }
    else
    {
      v8 = 6LL;
      v9 = 5LL;
      v10 = 4LL;
      v11 = 44LL;
    }
  }
  else
  {
    v8 = 3LL;
    v9 = 2LL;
    v10 = 1LL;
    v11 = 20LL;
  }
  UserCetLogging = (unsigned __int64 *)a1->UserCetLogging;
  v13 = 0;
  _InterlockedIncrement((volatile signed __int32 *)&UserCetLogging[v8]);
  v14 = UserCetLogging[v9];
  v15 = *(_DWORD *)((char *)UserCetLogging + v11);
  if ( v14 != v15 )
  {
    for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)(UserCetLogging[v10] + 8 * i) == a3 )
      {
        return v13;
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v19 = (AutoBoost *)KeAbPreAcquire((__int64)UserCetLogging, 0LL, 0LL, a4);
    v21 = v19;
    if ( _interlockedbittestandset64((volatile signed __int32 *)UserCetLogging, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(UserCetLogging, v19, (struct _KTHREAD *)UserCetLogging);
    }
    if ( v21 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v21, v20);
      }
      else
      {
        *((_BYTE *)v21 + 10) = 1;
      }
    }
    v22 = LODWORD(UserCetLogging[v9]);
    if ( (_DWORD)v22 != v15 )
    {
      v23 = UserCetLogging[v10];
      for ( j = 0LL; (unsigned int)j < (unsigned int)v22; j = (unsigned int)(j + 1) )
      {
        if ( *(_QWORD *)(v23 + 8 * j) == a3 )
        {
          goto LABEL_21;
        }
      }
      *(_QWORD *)(v23 + 8 * v22) = a3;
      v13 = 1;
      ++LODWORD(UserCetLogging[v9]);
    }
LABEL_21:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)UserCetLogging, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)UserCetLogging);
    }
    KeAbPostRelease((ULONG_PTR)UserCetLogging);
    KeLeaveCriticalRegion();
  }
  return v13;
}
