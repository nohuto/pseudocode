/*
 * XREFs of WdipSemInitialize
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemCleanStart
 *     WdipSemInitializeGlobalState
 */

void WdipSemInitialize()
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  signed __int8 v4; // cf
  AutoBoost *v5; // rbx
  signed __int64 v6; // r8
  ULONG_PTR v7; // rtt

  WdipSemInitializeGlobalState();
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = (AutoBoost *)KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL, v1);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, v2, (struct _KTHREAD *)&WdipSemPushLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v3);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  WdipSemCleanStart();
  _m_prefetchw(&WdipSemPushLock);
  v6 = WdipSemPushLock - 16;
  if ( WdipSemPushLock >> 4 <= 1 )
  {
    v6 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v7 = WdipSemPushLock,
        v7 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v6, WdipSemPushLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
}
