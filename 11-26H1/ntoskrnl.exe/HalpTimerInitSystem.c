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

__int64 __fastcall HalpTimerInitSystem(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int inited; // ebx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edx
  const EVENT_DESCRIPTOR *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int MaximumProcessorCount; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // eax
  unsigned __int8 v39; // cl
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR Context[2]; // [rsp+38h] [rbp-30h] BYREF
  int v42; // [rsp+48h] [rbp-20h]

  inited = 0;
  v6 = a1 - 1;
  if ( v6 )
  {
    v7 = v6 - 7;
    if ( !v7 )
    {
      v39 = byte_140FBC12C;
      if ( !byte_140FBC12C )
      {
        v39 = 50;
      }
      HalpCmosCenturyOffset = v39;
      off_140E00CF8 = HalpTimerQueryRtcErrors;
      return inited;
    }
    v8 = (unsigned int)(v7 - 6);
    if ( !(_DWORD)v8 )
    {
      if ( (unsigned int)HalpInterruptModel(v8, a2, a3, a4) == 1 )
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
      HalpTimerSaveProcessorFrequency(v33, v32);
      HalpTimerInitializeClock(v35, v34, v36, v37);
      KiProfileIrql = 15;
      v38 = HalpTimerInitializeProfiling();
      inited = v38;
      if ( v38 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x110uLL, v38, 0LL, 0LL);
      }
      HalpTimerPropagateQpcBiasUpdate(HalpPerformanceCounter);
      return inited;
    }
    v9 = v8 - 3;
    if ( v9 )
    {
      v10 = (unsigned int)(v9 - 2);
      if ( !(_DWORD)v10 )
      {
        if ( !qword_140FBC2A8 )
        {
          a2 = 0LL;
          v10 = 16LL;
          __writemsr(0x10u, 0LL);
        }
        HalpTimerSaveProcessorFrequency(v10, a2);
        HalpInitializePnTimers();
        HalpTimerInitializeClockPn(v22, v21, v23, v24);
        return (unsigned int)HalpTimerInitializeProfiling();
      }
      v11 = v10 - 2;
      if ( v11 )
      {
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 4;
          if ( v13 )
          {
            if ( v13 == 3 )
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
      if ( (unsigned int)HalpInterruptModel(v15, v14, v16, v17) == 1 )
      {
        if ( !HalpTimerProcessorFrequencyKnown && *(_DWORD *)(HalpPerformanceCounter + 228) != 5 )
        {
          Context[0] = KeQueryActiveProcessorCountEx(0xFFFFu);
          Context[1] = 0LL;
          v42 = 5;
          KeIpiGenericCall(HalpTimerMeasureProcessorsWorker, (ULONG_PTR)Context);
        }
        if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
        {
          if ( HalpTscSynchronizationFailureFallback )
          {
            v18 = 1;
            v19 = (const EVENT_DESCRIPTOR *)HAL_ETW_EVENT_UNEXPECTED_FALLBACK;
          }
          else
          {
            if ( !HalpTscProcessorFeatureFallback )
            {
              goto LABEL_24;
            }
            v18 = 2;
            v19 = &HAL_ETW_EVENT_EXPECTED_FALLBACK;
          }
          HalpTscFallbackToPlatformSource(v19, v18);
        }
      }
LABEL_24:
      v20 = HalpAuxiliaryCounter;
      PerformanceFrequency.QuadPart = 0LL;
      if ( HalpAuxiliaryCounter )
      {
        if ( HalpTimerAuxiliaryClockEnabled )
        {
          if ( (*(_DWORD *)(HalpAuxiliaryCounter + 224) & 0x6000) != 0 )
          {
            v20 = 0LL;
            HalpAuxiliaryCounter = 0LL;
          }
          if ( v20 )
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
    HalpTimerSavedProcessorCounter = HalpMmAllocCtxAlloc(v26, 8LL * MaximumProcessorCount);
    if ( !HalpTimerSavedProcessorCounter )
    {
      return 3221225626LL;
    }
    if ( (unsigned int)HalpInterruptModel(v28, v27, v29, v30) == 1 )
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
