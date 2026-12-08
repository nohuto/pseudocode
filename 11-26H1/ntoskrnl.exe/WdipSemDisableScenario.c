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
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *v5; // rdi
  char v6; // bp
  void *v10; // rdx
  AutoBoost *v11; // rbx
  int LoggerIds; // ebx
  signed __int64 v13; // r8
  ULONG_PTR v14; // rtt
  struct _KLOCK_ENTRIES *v15; // r9
  struct _KTHREAD *v17; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  signed __int8 v20; // cf
  AutoBoost *v21; // rdi
  signed __int64 v22; // r8
  ULONG_PTR v23; // rtt
  __int64 *v24; // rax

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v6 = 0;
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL, v3);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&WdipSemPushLock, 0, v11, (struct _KLOCK_ENTRIES *)&WdipSemPushLock);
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
    v6 = 1;
LABEL_41:
    if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END_FAILED) )
    {
      WdipSemWriteSemFailureEvent(&WDI_SEM_EVENT_SCENARIO_END_FAILED, (ULONGLONG)a1, a2, a3, LoggerIds);
    }
    if ( v5 )
    {
      WdipSemActivateInstance((__int64)v5);
    }
    goto LABEL_15;
  }
  v24 = WdipSemMarkInstanceForDeletion(a3);
  v5 = (_SLIST_ENTRY *)v24;
  if ( !v24 )
  {
LABEL_38:
    LoggerIds = -1073741823;
    goto LABEL_41;
  }
  LoggerIds = WdipSemValidateEndEvent(a1, a2, v24[4]);
  if ( LoggerIds < 0 )
  {
    goto LABEL_41;
  }
  WdipSemDisableContextProviders((__int64)v5, 0);
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END) )
  {
    WdipSemWriteSemActionsEvent(&WDI_SEM_EVENT_SCENARIO_END, (__int64)v5);
  }
  WdipSemDeleteTransitionalInstance(v5);
LABEL_15:
  _m_prefetchw(&WdipSemPushLock);
  v13 = WdipSemPushLock - 16;
  if ( WdipSemPushLock >> 4 <= 1 )
  {
    v13 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v14 = WdipSemPushLock,
        v14 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v13, WdipSemPushLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v18 = (AutoBoost *)KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL, v15);
    v20 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
    v21 = v18;
    if ( v20 )
    {
      ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, v18, (struct _KTHREAD *)&WdipSemPushLock);
    }
    if ( v21 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v21, v19);
      }
      else
      {
        *((_BYTE *)v21 + 10) = 1;
      }
    }
    if ( WdipSemEnabled )
    {
      WdipSemShutdown();
    }
    _m_prefetchw(&WdipSemPushLock);
    v22 = WdipSemPushLock - 16;
    if ( WdipSemPushLock >> 4 <= 1 )
    {
      v22 = 0LL;
    }
    if ( (WdipSemPushLock & 2) != 0
      || (v23 = WdipSemPushLock,
          v23 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v22, WdipSemPushLock)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)&WdipSemPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LoggerIds;
}
