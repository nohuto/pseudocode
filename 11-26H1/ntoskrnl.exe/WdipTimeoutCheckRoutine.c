/*
 * XREFs of WdipTimeoutCheckRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExSetTimer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProviders
 *     WdipSemLogTimeoutInformation
 *     WdipSemMarkNextTimedOutInstanceForDeletion
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 */

BOOLEAN __fastcall WdipTimeoutCheckRoutine(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  LONGLONG v13; // rbx
  signed __int64 v14; // r8
  ULONG_PTR v15; // rtt
  __int64 *TimedOutInstanceForDeletion; // rsi
  _SLIST_ENTRY *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  __int64 v22; // rax
  ULONGLONG v23; // rcx
  const GUID *v24; // r8

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL, a4);
  v9 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&WdipSemPushLock, 0, v6, (struct _KLOCK_ENTRIES *)&WdipSemPushLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  WdipSemSqmLogInflightLimitExceededDataPoints(v9, (__int64)v5, v7, v8);
  if ( WdipSemTimeoutEnabled )
  {
    TimedOutInstanceForDeletion = (__int64 *)WdipSemMarkNextTimedOutInstanceForDeletion(
                                               &WdipSemEnabledInstanceTable,
                                               v10,
                                               v11,
                                               v12);
    while ( TimedOutInstanceForDeletion )
    {
      WdipSemDisableContextProviders((__int64)TimedOutInstanceForDeletion, 1);
      v18 = (_SLIST_ENTRY *)TimedOutInstanceForDeletion;
      v22 = WdipSemMarkNextTimedOutInstanceForDeletion(TimedOutInstanceForDeletion, v19, v20, v21);
      v23 = TimedOutInstanceForDeletion[4];
      v24 = (const GUID *)(TimedOutInstanceForDeletion + 2);
      TimedOutInstanceForDeletion = (__int64 *)v22;
      WdipSemLogTimeoutInformation(v23, *(_WORD *)(v23 + 16), v24);
      WdipSemDeleteTransitionalInstance(v18);
    }
  }
  v13 = -10000000LL * (WdipSemTimeoutValue / 0xAu);
  _m_prefetchw(&WdipSemPushLock);
  v14 = WdipSemPushLock - 16;
  if ( WdipSemPushLock >> 4 <= 1 )
  {
    v14 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v15 = WdipSemPushLock,
        v15 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v14, WdipSemPushLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  return ExSetTimer(WdipTimeoutTimer, v13, 0LL, &WdipTimeoutTimerParameters);
}
