/*
 * XREFs of sub_140A264A4
 * Callers:
 *     sub_140A260F4
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A252C0
 */

__int64 __fastcall sub_140A264A4(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rbx
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 *v11; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (unsigned __int64 *)(a1 + 80);
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 80, 0LL, 0LL, a4);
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
  v11 = *(__int64 **)(a1 + 72);
  if ( *v11 != a1 + 64 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = a1 + 64;
  *(_QWORD *)(a2 + 8) = v11;
  *v11 = a2;
  *(_QWORD *)(a1 + 72) = a2;
  *(_DWORD *)(a2 + 16) |= 1u;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveGuardedRegion();
  return sub_140A252C0(a2);
}
