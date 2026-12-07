/*
 * XREFs of PopDiagTraceFxRundown
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopDiagTraceDeviceVerboseRundown
 *     PopDiagTraceFxPluginRegistration
 *     PopFxTraceDeviceRegistration
 */

void __fastcall PopDiagTraceFxRundown(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rbx
  ULONG_PTR *j; // rbx
  AutoBoost *v8; // rbx
  __int64 i; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !a1 )
  {
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PopFxPluginLock, 0, v8, (struct _KLOCK_ENTRIES *)&PopFxPluginLock);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v8 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    for ( i = PopFxPluginList; (ULONG_PTR *)i != &PopFxPluginList; i = *(_QWORD *)i )
    {
      PopDiagTraceFxPluginRegistration(i, *(_QWORD *)(i + 24), 1);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
  }
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopFxDeviceListLock, 0, v6, (struct _KLOCK_ENTRIES *)&PopFxDeviceListLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v6 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  for ( j = (ULONG_PTR *)PopFxDeviceList; j != &PopFxDeviceList; j = (ULONG_PTR *)*j )
  {
    if ( j[6] )
    {
      if ( !a1 )
      {
        PopFxTraceDeviceRegistration((__int64)j, 1);
      }
      PopDiagTraceDeviceVerboseRundown((__int64)j, a1);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegion();
}
