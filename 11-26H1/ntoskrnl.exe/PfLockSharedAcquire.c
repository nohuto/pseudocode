/*
 * XREFs of PfLockSharedAcquire
 * Callers:
 *     FsRtlLookupPerStreamContextInternal
 *     PfCheckDeprioritizeImage
 *     PfpRpCHashDeleteEntries
 *     PfQuerySuperfetchInformation
 *     PfSnBeginAppLaunch
 *     PfSnGetPrefetchInstructions
 *     PfSnIsHostingApplication
 *     PfSnQueryPrefetcherInformation
 *     PoIssueCoalescingNotification
 *     PopAcquirePowerRequestPushLock
 *     PopBatteryDeviceState
 *     PopBatteryEtwCallback
 *     PopBatteryWorker
 *     PopBootBatteryStatusWorker
 *     PopBSDiagSetTriageData
 *     PopBSDiagSetTriageThread
 *     PopCurrentPowerState
 *     PopCurrentSystemPowerSourceState
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopDirectedDripsUmMarkTestDevices
 *     PopEsEnterSleepShutdown
 *     PopEsStartTelemetry
 *     PopEtGetNextEnergyTracker
 *     PopEtInternerLock
 *     PopEtProcessEnumSnapshotCallback
 *     PopFanReadFanNoiseInfo
 *     PopFanReportBootStartDevices
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopGetEnergyCounter
 *     PopGetPowerRequestListInfo
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopIsStateTransitionBlockingThread
 *     PopMeasureEnergyChange
 *     PopPowerAggregatorHandleModernStandbyIntent
 *     PopProcessorInformation
 *     PopQueryLastStateTransitionInfo
 *     PopThermalSxEntry
 *     PopThermalSxExit
 *     PopThermalTelemetryWorker
 *     PopThermalTraceRundownEvents
 *     PopThermalUpdateTimerPolicy
 *     PopThermalZoneUpdateCoolingPolicy
 *     PopTransitionTelemetryOsState
 *     PoQueryPowerLimitAttributes
 *     PoQueryProcessEnergyTrackingState
 *     PoThermalCounterSetCallback
 *     PpmEventTraceControlCallback
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmQueryPlatformStateResidency
 *     PpmWmiGetAllData
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall PfLockSharedAcquire(struct _KTHREAD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rbx
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire(a1, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx(a1, 0LL, v3, a1);
  }
  if ( v3 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v3 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v3 + 10) = 1;
    }
  }
  return result;
}
