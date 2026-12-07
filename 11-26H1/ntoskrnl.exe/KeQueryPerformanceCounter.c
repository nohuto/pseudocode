/*
 * XREFs of KeQueryPerformanceCounter
 * Callers:
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmAsyncReadQueueWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     Amd64AllocateCounter
 *     Amd64OverflowHandlerInternal
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     BgpFwQueryPerformanceCounter
 *     CarInitLogging
 *     CcAsyncCopyRead
 *     CcCompleteAsyncRead
 *     CcCopyReadEx
 *     CcCopyWriteEx
 *     CcFetchDataForRead
 *     CcFlushCachePreProcess
 *     CcFlushCachePriv
 *     CcInitializeTelemetry
 *     CcMapAndCopyInToCache
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 *     CmpRecordShutdownStopTime
 *     EmonAllocateCounterInternal
 *     EmonOverflowHandlerInternalV1
 *     EmonOverflowHandlerInternalV2
 *     EtwpAddLogHeader
 *     EtwpCompressPendingBuffers
 *     EtwpFileModeCompress
 *     EtwpFixBootSystemTime
 *     EtwpGetDurationSince
 *     EtwpGetLoggerTimeStamp
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeSiloState
 *     EtwpReserveTraceBuffer
 *     ExpAllocateUuids
 *     FsRtlpOplockPerfBucketize
 *     FsRtlpOplockPerfInitializeLatencyInfo
 *     FsRtlpOplockTryStartBreakAckTimeout
 *     HalpAcpiPostSleep
 *     HalpCmciHandler
 *     HalpCmciInit
 *     HalpCmciLoadThresholdConfiguration
 *     HalpCollectProfileCorruptionStatus
 *     HalpDpReplaceControl
 *     HalpInterruptReinitialize
 *     HalpNotifyActorIfPmuAvailable
 *     HalpPmuArbiterPeriodicWorkItem
 *     HalpPmuArbiterUpdateActiveActorTime
 *     HalpPostSleepMP
 *     HalpQueryPostSleepStats
 *     HalpQueryVirtualRtc
 *     HalpScanForProfilingCorruption
 *     HalpSetVirtualRtc
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerConvertAuxiliaryCounterToPerformanceCounter
 *     HalpTimerConvertPerformanceCounterToAuxiliaryCounter
 *     HalpTimerDetermineValidTimerPairReadLatency
 *     HalpTimerDpcRoutine
 *     HalpTimerInitSystem
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerReadTimerPairWithLatencyLimit
 *     HalpTimerRestorePerformanceCounter
 *     HalpTimerSchedulePeriodicQueries
 *     HalpTscFallback
 *     HalWheaUpdateCmciPolicy
 *     InitBootProcessor
 *     IoCaptureLiveDump
 *     IopLiveDumpGetMillisecondCounter
 *     IpmiLibpGetTimeout
 *     IpmiLibpTimeAfter
 *     KdInitSystem
 *     KdpSendWaitContinue
 *     KeCheckAndApplyBamQos
 *     KeFreezeExecution
 *     KeInitializeClock
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeQuerySystemTimePrecise
 *     KeRebaselineInterruptTime
 *     KeRebaselineSystemTime
 *     KeSetTimeAdjustment
 *     KeSwitchFrozenProcessor
 *     KeThawExecution
 *     KeUpdateTotalCyclesCurrentThread
 *     KiCalibrateTimeAdjustment
 *     KiCheckForPendingQosUpdate
 *     KiCheckStall
 *     KiCompleteKernelInit
 *     KiComputeDispatchInterruptCost
 *     KiComputeDispatchInterruptCostDpcRoutine
 *     KiEndDebugAccumulation
 *     KiEndInterruptCycleAccumulation
 *     KiFreezeTargetExecution
 *     KiIpiGenericCallTarget
 *     KiLogClockIncrementUpdate
 *     KiRebaselineProcessorStartCycles
 *     KiSetClockTickRate
 *     KiSetupTimeIncrement
 *     KiStartInterruptCycleAccumulation
 *     KiTimerExpiration
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 *     KiVpBackingThreadYieldExecution
 *     MiAgeWorkingSet
 *     MiAllocateContiguousMemory
 *     MiAllocatePagesForMdl
 *     MiBackgroundZeroComplete
 *     MiComputeCacheAttributeSpeeds
 *     MiFlushCacheForAttributeChange
 *     MiHotAddBootDeferredDescriptorsDiscardable
 *     MiInitializeCacheFlushing
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitNucleus
 *     MiInitSystem
 *     MiIssueSegmentDereferenceWork
 *     MiNodeZeroConductor
 *     MiPerformTimedMemoryZeroing
 *     MiReloadBootLoadedDrivers
 *     MiSaveUnusedSegmentCalibration
 *     MiScheduleZeroPageThreads
 *     MiZeroPageCalibrateDpc
 *     MiZeroPageCalibrateLastDpcProcessorDone
 *     MmVerifierTrimMemory
 *     MxAddSmallFreeDescriptorsToFreeList
 *     MxConstructLoaderMemoryTree
 *     NtPowerInformation
 *     NtQueryInformationProcess
 *     NtQueryPerformanceCounter
 *     PdcPoCurrentPdcPhase
 *     Phase1Initialization
 *     Phase1InitializationDiscard
 *     PnprGetMillisecondCounter
 *     PoBroadcastSystemState
 *     PoInitSystem
 *     PopCaptureSleepStudyStatistics
 *     PopDecompressHiberBlocks
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 *     PopDiagComputeEarlyHiberStats
 *     PopExecutePowerAction
 *     PopFxUpdateDeviceIRPhaseAccounting
 *     PopGetIdleTimesCallback
 *     PopHandleNextState
 *     PopHiberCheckForDebugBreak
 *     PopInvokeSystemStateHandler
 *     PopIssueActionRequest
 *     PopResumeApps
 *     PopResumeServices
 *     PopSstDiagInitializeResumeTimer
 *     PopSstDiagQueryResumeTimestamp
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopWriteBsdPoInfo
 *     PopWriteImageHeader
 *     PoSetProcessorQos
 *     PpmBeginActiveTimeAccumulation
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 *     PpmIdleSnapConcurrency
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmIdleTransitionStall
 *     PpmInstallFeedbackCounters
 *     PpmParkSnapNodeStatistics
 *     PpmPerfApplyDomainState
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 *     PpmQueryTime
 *     PpmRegisterPerfStates
 *     PpmResetIdlePolicy
 *     PpmResetPerformanceAccumulation
 *     PpmSnapPerformanceAccumulation
 *     PpmTraceExitLatency
 *     PspNotifyThreadCreation
 *     RtlCapabilityCheck
 *     RtlGetMultiTimePrecise
 *     RtlGetSystemTimePrecise
 *     RtlpCapChkTelemetryRunOnce
 *     VfFillAllocatedMemory
 *     ViInitSystemPhase0
 *     XmRdtscOp
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 */

LARGE_INTEGER __stdcall KeQueryPerformanceCounter(PLARGE_INTEGER PerformanceFrequency)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  unsigned __int32 v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r15
  signed __int64 v9; // rdx
  unsigned __int64 QuadPart; // r11
  LARGE_INTEGER result; // rax
  unsigned __int32 v12; // edx
  __int64 v13; // rcx
  unsigned __int32 v14; // r9d
  unsigned __int32 v15; // r9d
  __int64 v16; // rdi
  __int64 v17; // rax
  unsigned __int64 v18; // r9
  signed __int64 v19; // r11
  int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // r10
  unsigned __int64 v23; // r10
  __int64 CounterSafe; // rax
  __int64 v25; // r15
  signed __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rax
  unsigned __int64 v29; // r9
  signed __int64 v30; // r11
  int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // r10
  unsigned __int64 v34; // r10
  signed __int32 v35[8]; // [rsp+0h] [rbp-68h] BYREF

  v1 = HalpPerformanceCounter;
  v3 = 10000000LL;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v4 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      while ( 1 )
      {
        v12 = *(_DWORD *)(v1 + 188);
        if ( v12 < HalpTimerQueryCounterHandlerCount )
        {
          break;
        }
        v15 = 0;
        if ( HalpTimerQueryCounterHandlerCount )
        {
          while ( v1 != HalpTimerQueryCounterHandlers[2 * v15 + 1] )
          {
            if ( ++v15 >= HalpTimerQueryCounterHandlerCount )
            {
              goto LABEL_20;
            }
          }
          if ( v15 < HalpTimerQueryCounterHandlerCount
            && v12 != _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 188), v15, v12) )
          {
            continue;
          }
        }
LABEL_20:
        KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v1, *(int *)(v1 + 228));
      }
      v13 = *(_QWORD *)(v1 + 72);
      if ( (*(_DWORD *)(v1 + 224) & 0x10000) != 0 )
      {
        v13 += *(_DWORD *)(v1 + 80) * KeGetPcr()->Prcb.Number;
      }
      QuadPart = (((unsigned __int64)((__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v12])(v13)
                 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
               + SharedUserData.QpcBias;
    }
    else
    {
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
        v25 = *(_QWORD *)(v1 + 208);
        v26 = CounterSafe;
      }
      else
      {
        do
        {
          v25 = *(_QWORD *)(v1 + 208);
          do
          {
            v27 = *(_QWORD *)(v1 + 200);
            v28 = HalpTimerQueryCounterSafe(v1);
            v29 = v28;
            _InterlockedOr(v35, 0);
            v30 = *(_QWORD *)(v1 + 200);
          }
          while ( v27 != v30 );
        }
        while ( v25 != *(_QWORD *)(v1 + 208) );
        v31 = *(_DWORD *)(v1 + 220);
        v32 = v27 ^ v28;
        if ( _bittest64(&v32, (unsigned __int8)(v31 - 1)) )
        {
          v33 = -1LL;
          if ( v31 != 64 )
          {
            v33 = (1LL << v31) - 1;
          }
          v34 = v27 & v33;
          v26 = (v29 | v27 ^ v34) + (1LL << v31);
          if ( v29 >= v34 )
          {
            v26 = v29 | v27 ^ v34;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 200), v26, v30);
        }
        else if ( v31 == 64 )
        {
          v26 = v29;
        }
        else
        {
          v26 = v29 | v27 & ~((1LL << v31) - 1);
        }
      }
      QuadPart = HalpTimerScaleCounter(v25 + v26, *(_QWORD *)(v1 + 192), 10000000LL);
    }
  }
  else
  {
    v4 = *(_QWORD *)(HalpPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
    {
      while ( 1 )
      {
        v5 = *(_DWORD *)(v1 + 188);
        if ( v5 < HalpTimerQueryCounterHandlerCount )
        {
          break;
        }
        v14 = 0;
        if ( HalpTimerQueryCounterHandlerCount )
        {
          while ( v1 != HalpTimerQueryCounterHandlers[2 * v14 + 1] )
          {
            if ( ++v14 >= HalpTimerQueryCounterHandlerCount )
            {
              goto LABEL_18;
            }
          }
          if ( v14 < HalpTimerQueryCounterHandlerCount
            && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 188), v14, v5) )
          {
            continue;
          }
        }
LABEL_18:
        KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v1, *(int *)(v1 + 228));
      }
      v6 = *(_QWORD *)(v1 + 72);
      if ( (*(_DWORD *)(v1 + 224) & 0x10000) != 0 )
      {
        v6 += *(_DWORD *)(v1 + 80) * KeGetPcr()->Prcb.Number;
      }
      v7 = ((__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v5])(v6);
      v8 = *(_QWORD *)(v1 + 208);
      v9 = v7;
    }
    else
    {
      do
      {
        v8 = *(_QWORD *)(v1 + 208);
        do
        {
          v16 = *(_QWORD *)(v1 + 200);
          v17 = HalpTimerQueryCounterSafe(v1);
          v18 = v17;
          _InterlockedOr(v35, 0);
          v19 = *(_QWORD *)(v1 + 200);
        }
        while ( v16 != v19 );
      }
      while ( v8 != *(_QWORD *)(v1 + 208) );
      v20 = *(_DWORD *)(v1 + 220);
      v21 = v16 ^ v17;
      if ( _bittest64(&v21, (unsigned __int8)(v20 - 1)) )
      {
        v22 = -1LL;
        if ( v20 != 64 )
        {
          v22 = (1LL << v20) - 1;
        }
        v23 = v16 & v22;
        v9 = (v18 | v16 ^ v23) + (1LL << v20);
        if ( v18 >= v23 )
        {
          v9 = v18 | v16 ^ v23;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 200), v9, v19);
      }
      else if ( v20 == 64 )
      {
        v9 = v18;
      }
      else
      {
        v9 = v18 | v16 & ~((1LL << v20) - 1);
      }
    }
    QuadPart = v8 + v9;
  }
  if ( v1 == HalpOriginalPerformanceCounter || !HalpOriginalPerformanceCounter )
  {
    if ( PerformanceFrequency )
    {
      PerformanceFrequency->QuadPart = v4;
    }
    return (LARGE_INTEGER)QuadPart;
  }
  if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
  {
    v3 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
  }
  result.QuadPart = HalpTimerScaleCounter(QuadPart, v4, v3);
  QuadPart = result.QuadPart;
  if ( !PerformanceFrequency )
  {
    return (LARGE_INTEGER)QuadPart;
  }
  PerformanceFrequency->QuadPart = v3;
  return result;
}
