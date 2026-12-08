/*
 * XREFs of WdipSemUpdate
 * Callers:
 *     WdiUpdateSem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemCleanStart
 *     WdipSemInitializeGlobalState
 *     WdipSemShutdown
 */

__int64 __fastcall WdipSemUpdate(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  unsigned int v9; // ebx
  signed __int64 v10; // r8
  ULONG_PTR v11; // rtt

  if ( !WdipSemInitialized )
  {
    WdipSemInitializeGlobalState();
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, v5, (struct _KTHREAD *)&WdipSemPushLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( WdipSemEnabled )
  {
    WdipSemShutdown();
  }
  v9 = WdipSemCleanStart();
  _m_prefetchw(&WdipSemPushLock);
  v10 = WdipSemPushLock - 16;
  if ( WdipSemPushLock >> 4 <= 1 )
  {
    v10 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v11 = WdipSemPushLock,
        v11 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v10, WdipSemPushLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  return v9;
}
