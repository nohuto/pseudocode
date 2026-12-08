/*
 * XREFs of WdipSemEnableScenario
 * Callers:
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
 *     WdipSemEnableContextProvider
 *     WdipSemGetLoggerIds
 *     WdipSemQueryScenarioTable
 *     WdipSemReserveInstanceTableEntry
 *     WdipSemShutdown
 *     WdipSemWriteSemActionsEvent
 *     WdipSemWriteSemFailureEvent
 */

__int64 __fastcall WdipSemEnableScenario(_QWORD *a1, __int16 a2, GUID *a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *v5; // rsi
  char v6; // r15
  void *v10; // rdx
  AutoBoost *v11; // rbx
  int LoggerIds; // edi
  ULONGLONG ScenarioTable; // rax
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  PSLIST_ENTRY v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  _SLIST_ENTRY *Next; // r14
  __int64 i; // rbp
  signed __int64 v22; // r8
  ULONG_PTR v23; // rtt
  struct _KLOCK_ENTRIES *v24; // r9
  struct _KTHREAD *v26; // rax
  AutoBoost *v27; // rax
  void *v28; // rdx
  signed __int8 v29; // cf
  AutoBoost *v30; // rbx
  signed __int64 v31; // r8
  ULONG_PTR v32; // rtt

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v6 = 0;
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL, a4);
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
  if ( a1 && a3 )
  {
    if ( WdipSemEnabled )
    {
      LoggerIds = WdipSemGetLoggerIds();
      if ( LoggerIds < 0 )
      {
        v6 = 1;
        goto LABEL_24;
      }
      ScenarioTable = WdipSemQueryScenarioTable(a1, a2);
      if ( ScenarioTable )
      {
        v16 = WdipSemReserveInstanceTableEntry(ScenarioTable, a3, v14, v15);
        v5 = v16;
        if ( v16 )
        {
          Next = v16[2].Next;
          for ( i = 0LL; (unsigned int)i < LODWORD(Next[3].Next); i = (unsigned int)(i + 1) )
          {
            *((_DWORD *)&v5[3].Next + i) = WdipSemEnableContextProvider(
                                             *((_QWORD *)&Next[3].Next + i + 1),
                                             v17,
                                             v18,
                                             v19);
          }
          if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_START) )
          {
            WdipSemWriteSemActionsEvent(&WDI_SEM_EVENT_SCENARIO_START, (__int64)v5);
          }
          WdipSemActivateInstance((__int64)v5);
          goto LABEL_16;
        }
      }
    }
    LoggerIds = -1073741823;
  }
  else
  {
    LoggerIds = -1073741811;
  }
LABEL_24:
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_START_FAILED) )
  {
    WdipSemWriteSemFailureEvent(&WDI_SEM_EVENT_SCENARIO_START_FAILED, (ULONGLONG)a1, a2, a3, LoggerIds);
  }
  if ( v5 )
  {
    WdipSemDeleteTransitionalInstance(v5);
  }
LABEL_16:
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
  if ( v6 )
  {
    v26 = KeGetCurrentThread();
    --v26->KernelApcDisable;
    v27 = (AutoBoost *)KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL, v24);
    v29 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
    v30 = v27;
    if ( v29 )
    {
      ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, v27, (struct _KTHREAD *)&WdipSemPushLock);
    }
    if ( v30 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v30, v28);
      }
      else
      {
        *((_BYTE *)v30 + 10) = 1;
      }
    }
    if ( WdipSemEnabled )
    {
      WdipSemShutdown();
    }
    _m_prefetchw(&WdipSemPushLock);
    v31 = WdipSemPushLock - 16;
    if ( WdipSemPushLock >> 4 <= 1 )
    {
      v31 = 0LL;
    }
    if ( (WdipSemPushLock & 2) != 0
      || (v32 = WdipSemPushLock,
          v32 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v31, WdipSemPushLock)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)&WdipSemPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LoggerIds;
}
