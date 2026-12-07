/*
 * XREFs of sub_140A26F40
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A22368
 *     sub_140A26834
 *     sub_140A26B98
 */

__int64 __fastcall sub_140A26F40(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  int v4; // eax
  struct _KLOCK_ENTRIES *v5; // r9
  unsigned int v6; // esi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  if ( a3 < 0x10 )
  {
    v6 = -1073741811;
  }
  else
  {
    v4 = sub_140A26834(a1, a2, a3, &v12);
    v3 = v12;
    v6 = v4;
    if ( v4 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v9 = (AutoBoost *)KeAbPreAcquire(v3 + 8, 0LL, 0LL, v5);
      v11 = v9;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 8), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 8), v9, (struct _KTHREAD *)(v3 + 8));
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      v6 = sub_140A22368(v3);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 8));
      }
      KeAbPostRelease(v3 + 8);
      KeLeaveGuardedRegion();
    }
  }
  sub_140A26B98((volatile signed __int64 *)v3);
  return v6;
}
