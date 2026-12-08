/*
 * XREFs of HalpTimerInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpInitializePnTimers
 *     HalpInitializeTimers
 *     HalpInterruptModel
 *     HalpMmAllocCtxAlloc
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerConfigureQpcBypass
 *     HalpTimerInitializeClock
 *     HalpTimerInitializeClockPn
 *     HalpTimerInitializeEarlyStallSource
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerInitializeProfiling
 *     HalpTimerInitializeSystemWatchdog
 *     HalpTimerInitPowerManagement
 *     HalpTimerPropagateQpcBiasUpdate
 *     HalpTimerQueryAndResetRtcErrors
 *     HalpTimerRegisterQueryCounterHandler
 *     HalpTimerSaveProcessorFrequency
 *     HalpTimerSchedulePeriodicQueries
 *     HalpTimerTraceTimingHardware
 *     HalpTimerWatchdogLogReset
 *     HalpTscFallbackToPlatformSource
 *     HalpTscReportSyncStatus
 *     HalpTscReserveResources
 *     HalQueryMaximumProcessorCount
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpTimerInitSystem(int a1, __int64 a2, __int64 a3)
{
  unsigned int inited; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // edx
  const EVENT_DESCRIPTOR *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v21; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  unsigned __int8 v28; // cl
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR Context[2]; // [rsp+38h] [rbp-30h] BYREF
  int v31; // [rsp+48h] [rbp-20h]

  inited = 0;
  v5 = a1 - 1;
  if ( v5 )
  {
    v6 = v5 - 7;
    if ( !v6 )
    {
      v28 = byte_140FBC12C;
      if ( !byte_140FBC12C )
      {
        v28 = 50;
      }
      HalpCmosCenturyOffset = v28;
      off_140E00CF8 = HalpTimerQueryRtcErrors;
      return inited;
    }
    v7 = v6 - 6;
    if ( !v7 )
    {
      if ( (unsigned int)HalpInterruptModel() == 1 )
      {
        off_140E00910[0] = HalpTscSynchronization;
      }
      off_140E00AD8[0] = (__int64 (__fastcall *)())HalpTimerClockActivate;
      off_140E00AE0[0] = HalpTimerClockInitialize;
      off_140E00AE8[0] = HalpTimerClockStop;
      off_140E00AF0[0] = (__int64 (__fastcall *)())HalpTimerClockArm;
      off_140E00AD0[0] = HalpTimerGetClockConfiguration;
      off_140E00AF8[0] = HalpTimerOnlyClockInterruptPending;
      off_140E00A50 = (__int64 (*)(__int64))HalpTimerQueryCycleCounter;
      off_140E00C60 = (__int64 (__fastcall *)())HalpTimerGetReferencePage;
      off_140E00B88[0] = (__int64 (__fastcall *)())HalpTimerConvertAuxiliaryCounterToPerformanceCounter;
      off_140E00B80[0] = (__int64 (__fastcall *)())HalpTimerConvertPerformanceCounterToAuxiliaryCounter;
      off_140E00B90[0] = HalpTimerQueryAuxiliaryCounterFrequency;
      HalpInitializeTimers(a3);
      HalpTimerSaveProcessorFrequency();
      HalpTimerInitializeClock(v24, v23, v25, v26);
      KiProfileIrql = 15;
      v27 = HalpTimerInitializeProfiling();
      inited = v27;
      if ( v27 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x110uLL, v27, 0LL, 0LL);
      }
      HalpTimerPropagateQpcBiasUpdate(HalpPerformanceCounter);
      return inited;
    }
    v8 = v7 - 3;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( !v9 )
      {
        if ( !qword_140FBC2A8 )
        {
          __writemsr(0x10u, 0LL);
        }
        HalpTimerSaveProcessorFrequency();
        HalpInitializePnTimers();
        HalpTimerInitializeClockPn(v17, v16, v18, v19);
        return (unsigned int)HalpTimerInitializeProfiling();
      }
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 4;
        if ( v11 )
        {
          v12 = v11 - 4;
          if ( v12 )
          {
            if ( v12 == 3 )
            {
              off_140E00BA8[0] = (__int64 (__fastcall *)())HalpTimerQueryAndResetRtcErrors;
              HalpTimerQueryAndResetRtcErrors(0, 1);
              HalpTimerTraceTimingHardware();
              HalpTscReportSyncStatus();
            }
          }
          else
          {
            inited = HalpTimerInitPowerManagement();
            HalpTimerWatchdogLogReset();
          }
        }
        else if ( HalpWatchdogTimer )
        {
          HalpTimerInitializeSystemWatchdog();
        }
        return inited;
      }
      HalpTimerSchedulePeriodicQueries();
      HalpTimerConfigureQpcBypass();
      off_140E00C40[0] = HalpTimerQueryHostPerformanceCounter;
      if ( (unsigned int)HalpInterruptModel() == 1 )
      {
        if ( !HalpTimerProcessorFrequencyKnown && *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
        {
          Context[0] = KeQueryActiveProcessorCountEx(0xFFFFu);
          Context[1] = 0LL;
          v31 = 5;
          KeIpiGenericCall(HalpTimerMeasureProcessorsWorker, (ULONG_PTR)Context);
        }
        if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
        {
          if ( HalpTscSynchronizationFailureFallback )
          {
            v13 = 1;
            v14 = (const EVENT_DESCRIPTOR *)HAL_ETW_EVENT_UNEXPECTED_FALLBACK;
          }
          else
          {
            if ( !HalpTscProcessorFeatureFallback )
            {
              goto LABEL_24;
            }
            v13 = 2;
            v14 = &HAL_ETW_EVENT_EXPECTED_FALLBACK;
          }
          HalpTscFallbackToPlatformSource(v14, v13);
        }
      }
LABEL_24:
      v15 = HalpAuxiliaryCounter;
      PerformanceFrequency.QuadPart = 0LL;
      if ( HalpAuxiliaryCounter )
      {
        if ( HalpTimerAuxiliaryClockEnabled )
        {
          if ( (*(_DWORD *)(HalpAuxiliaryCounter + 224) & 0x6000) != 0 )
          {
            v15 = 0LL;
            HalpAuxiliaryCounter = 0LL;
          }
          if ( v15 )
          {
            if ( !HalpTimerQpcFreqForAuxQpcConversion )
            {
              KeQueryPerformanceCounter(&PerformanceFrequency);
              HalpTimerQpcFreqForAuxQpcConversion = PerformanceFrequency.QuadPart;
            }
            HalpTimerEarliestQpcAllowedToConvert = KeQueryPerformanceCounter(0LL).QuadPart;
            HalpTimerCaptureCloestAuxiliaryQpcPair();
          }
        }
        else
        {
          HalpAuxiliaryCounter = 0LL;
        }
      }
      return inited;
    }
    HalpTscReserveResources();
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    HalpTimerSavedProcessorCounter = HalpMmAllocCtxAlloc(v21, 8LL * MaximumProcessorCount);
    if ( !HalpTimerSavedProcessorCounter )
    {
      return 3221225626LL;
    }
    if ( (unsigned int)HalpInterruptModel() == 1 )
    {
      HalpTimerInitializeHypervisorTimer();
    }
  }
  else
  {
    HalpTimerDelayedQueryCounterIndex = HalpTimerRegisterQueryCounterHandler((__int64)HalpTimerDelayedQueryCounter, 0LL);
    inited = HalpTimerInitializeEarlyStallSource(a3);
    off_140E00998[0] = HalpTimerNotifyProcessorFreeze;
  }
  return inited;
}
