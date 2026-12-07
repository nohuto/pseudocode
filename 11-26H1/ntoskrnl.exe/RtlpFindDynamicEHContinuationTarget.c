/*
 * XREFs of RtlpFindDynamicEHContinuationTarget
 * Callers:
 *     RtlVerifyUserUnwindTarget
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlpDynamicEHContinuationTargetsTreeCompare
 */

bool __fastcall RtlpFindDynamicEHContinuationTarget(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  _KPROCESS *Process; // rsi
  struct _KTHREAD *CurrentThread; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  _QWORD *v9; // rbx
  int v10; // eax

  Process = KeGetCurrentThread()->ApcState.Process;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[4].ReadyListHead, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[4].ReadyListHead, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (unsigned __int64 *)&Process[4].ReadyListHead,
      0,
      v8,
      (struct _KLOCK_ENTRIES *)&Process[4].ReadyListHead);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = *(_QWORD **)&Process[4].AutoBoostState.TreeCount;
  while ( v9 )
  {
    v10 = RtlpDynamicEHContinuationTargetsTreeCompare(a1, (__int64)v9);
    if ( v10 < 0 )
    {
      v9 = (_QWORD *)*v9;
    }
    else
    {
      if ( v10 <= 0 )
      {
        break;
      }
      v9 = (_QWORD *)v9[1];
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[4].ReadyListHead, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)&Process[4].ReadyListHead);
  }
  KeAbPostRelease((ULONG_PTR)&Process[4].ReadyListHead);
  KeLeaveCriticalRegion();
  return v9 != 0LL;
}
