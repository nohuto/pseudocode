/*
 * XREFs of sub_140A2666C
 * Callers:
 *     sub_140A24C00
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     memset_0
 */

__int64 __fastcall sub_140A2666C(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rbx
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  unsigned __int64 v11; // rdi
  __int64 i; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (unsigned __int64 *)(a1 + 1072);
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 1072, 0LL, 0LL, a4);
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
  v11 = (unsigned __int64)(a2 - *(_QWORD *)(a1 + 32)) >> 6;
  if ( (_DWORD)v11 )
  {
    for ( i = (unsigned int)(v11 - 1); i >= 0; --i )
    {
      if ( *(_BYTE *)(a1 + i + 44) != 2 )
      {
        break;
      }
    }
    v13 = i + 1;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = (unsigned int)v11;
  if ( *(_BYTE *)((unsigned int)v11 + a1 + 44) == 2 )
  {
    do
    {
      v15 = v14++;
    }
    while ( *(_BYTE *)(a1 + v15 + 45) == 2 );
  }
  if ( v13 <= v14 )
  {
    memset_0((void *)(a1 + v13 + 44), 0, v14 - v13 + 1);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveGuardedRegion();
  return 0LL;
}
