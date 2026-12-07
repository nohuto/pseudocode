/*
 * XREFs of sub_140A24D4C
 * Callers:
 *     sub_140A247E8
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A24BA0
 *     sub_140A262A8
 */

void __fastcall sub_140A24D4C(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v5; // rsi
  unsigned __int64 *v7; // rdi
  _QWORD *v8; // r14
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  struct _KLOCK_ENTRIES *v12; // r9
  AutoBoost *v13; // rbx
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9

  v5 = (unsigned __int64 *)(a1 + 48);
  v7 = (unsigned __int64 *)(a1 + 80);
  v8 = (_QWORD *)(a1 + 64);
  while ( a2 > 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)v5, 0LL, 0LL, a4);
    v13 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v5, v10, (struct _KTHREAD *)v5);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v11);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 0LL, v12);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, v14, (struct _KTHREAD *)v7);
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
    v17 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 == v8 )
    {
      v19 = 0LL;
    }
    else
    {
      if ( (_QWORD *)v17[1] != v8 || (v18 = *v17, *(_QWORD **)(*v17 + 8LL) != v17) )
      {
        __fastfail(3u);
      }
      v19 = 0LL;
      *v8 = v18;
      *(_QWORD *)(v18 + 8) = v8;
      if ( v17 )
      {
        *((_DWORD *)v17 + 4) &= ~1u;
        v19 = (__int64)v17;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    if ( v19 )
    {
      sub_140A262A8(a1, v19);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    KeLeaveGuardedRegion();
    if ( !v19 )
    {
      break;
    }
    --a2;
    sub_140A24BA0(a1, v19, v20, v21);
  }
}
