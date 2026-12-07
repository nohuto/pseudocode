/*
 * XREFs of WdipSemDisableScenario
 * Callers:
 *     EtwWriteEndScenario
 *     WdipStartEndScenario
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwEventEnabled
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemActivateInstance
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProviders
 *     WdipSemGetLoggerIds
 *     WdipSemMarkInstanceForDeletion
 *     WdipSemShutdown
 *     WdipSemValidateEndEvent
 *     WdipSemWriteSemActionsEvent
 *     WdipSemWriteSemFailureEvent
 */

__int64 __fastcall WdipSemDisableScenario(_QWORD *a1, __int16 a2, GUID *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *v4; // rdi
  char v5; // bp
  void *v9; // rdx
  AutoBoost *v10; // rbx
  int LoggerIds; // ebx
  signed __int64 v12; // r8
  ULONG_PTR v13; // rtt
  struct _KTHREAD *v15; // rax
  AutoBoost *v16; // rax
  void *v17; // rdx
  signed __int8 v18; // cf
  AutoBoost *v19; // rdi
  signed __int64 v20; // r8
  ULONG_PTR v21; // rtt
  __int64 *v22; // rax

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  v5 = 0;
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&WdipSemPushLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&WdipSemPushLock, 0LL, v10, &WdipSemPushLock);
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
  if ( !a1 || !a3 )
  {
    LoggerIds = -1073741811;
    goto LABEL_41;
  }
  if ( !WdipSemEnabled )
  {
    goto LABEL_38;
  }
  LoggerIds = WdipSemGetLoggerIds();
  if ( LoggerIds < 0 )
  {
    v5 = 1;
LABEL_41:
    if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END_FAILED) )
    {
      WdipSemWriteSemFailureEvent(&WDI_SEM_EVENT_SCENARIO_END_FAILED, (ULONGLONG)a1, a2, a3, LoggerIds);
    }
    if ( v4 )
    {
      WdipSemActivateInstance((__int64)v4);
    }
    goto LABEL_15;
  }
  v22 = WdipSemMarkInstanceForDeletion(a3);
  v4 = (_SLIST_ENTRY *)v22;
  if ( !v22 )
  {
LABEL_38:
    LoggerIds = -1073741823;
    goto LABEL_41;
  }
  LoggerIds = WdipSemValidateEndEvent(a1, a2, v22[4]);
  if ( LoggerIds < 0 )
  {
    goto LABEL_41;
  }
  WdipSemDisableContextProviders((__int64)v4, 0);
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END) )
  {
    WdipSemWriteSemActionsEvent(&WDI_SEM_EVENT_SCENARIO_END, (__int64)v4);
  }
  WdipSemDeleteTransitionalInstance(v4);
LABEL_15:
  _m_prefetchw(&WdipSemPushLock);
  v12 = WdipSemPushLock - 16;
  if ( WdipSemPushLock >> 4 <= 1 )
  {
    v12 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v13 = WdipSemPushLock,
        v13 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v12, WdipSemPushLock)) )
  {
    ExfReleasePushLock(&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  if ( v5 )
  {
    v15 = KeGetCurrentThread();
    --v15->KernelApcDisable;
    v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&WdipSemPushLock, 0LL);
    v18 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
    v19 = v16;
    if ( v18 )
    {
      ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, v16, (struct _KTHREAD *)&WdipSemPushLock);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v17);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    if ( WdipSemEnabled )
    {
      WdipSemShutdown();
    }
    _m_prefetchw(&WdipSemPushLock);
    v20 = WdipSemPushLock - 16;
    if ( WdipSemPushLock >> 4 <= 1 )
    {
      v20 = 0LL;
    }
    if ( (WdipSemPushLock & 2) != 0
      || (v21 = WdipSemPushLock,
          v21 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v20, WdipSemPushLock)) )
    {
      ExfReleasePushLock(&WdipSemPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LoggerIds;
}
