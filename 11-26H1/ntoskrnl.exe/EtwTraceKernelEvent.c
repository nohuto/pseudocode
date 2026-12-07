/*
 * XREFs of EtwTraceKernelEvent
 * Callers:
 *     CcFlushCacheOneRange
 *     CcPerfLogCanWriteFail
 *     CcPerfLogExtraWBThreadAction
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogReadAhead
 *     CcPerfLogReadAheadPrefetch
 *     CcPerfLogScheduleReadAhead
 *     CcPerfLogVolumeLogHandleInfo
 *     CcPerfLogWorkItemComplete
 *     CcPerfLogWorkItemDequeue
 *     CcPerfLogWorkItemEnqueue
 *     CmpLogHiveDestroyEvent
 *     CmpLogHiveDirtyEvent
 *     CmpLogHiveInitializeEvent
 *     CmpLogHiveLinkEvent
 *     CmpLogNotificationRegister
 *     EtwpEnumerateAddressSpace
 *     EtwpLogMemInfo
 *     EtwpLogMemInfoWsHelper
 *     EtwpPmcInterrupt
 *     EtwpSystemTraceWdf
 *     EtwpTraceALPC
 *     EtwpTraceDebugPrint
 *     EtwpTraceFltIo
 *     EtwpTraceImageUnload
 *     EtwpTraceNetwork
 *     EtwpTraceOpticalIo
 *     EtwpTraceOpticalIoInit
 *     EtwpTraceSplitIo
 *     EtwpTraceThreadRundownWithStack
 *     EtwpTraceWdf
 *     EtwTraceAntiStarvationBoost
 *     EtwTraceDebuggerEvent
 *     EtwTraceDequeueWork
 *     EtwTraceDpcEnqueueEvent
 *     EtwTraceEnqueueWork
 *     EtwTraceEnterVtl1
 *     EtwTraceExitVtl1
 *     EtwTraceForceParkTransition
 *     EtwTraceFreezeThawProcess
 *     EtwTraceIdealProcessor
 *     EtwTraceInswapProcess
 *     EtwTraceIoTimerEvent
 *     EtwTraceJob
 *     EtwTraceJobAssignProcess
 *     EtwTraceJobRemoveProcess
 *     EtwTraceJobSendNotification
 *     EtwTraceJobSetQuery
 *     EtwTraceLongDpcDetectionEvent
 *     EtwTraceLongDpcMitigationEvent
 *     EtwTraceParkTransition
 *     EtwTracePriority
 *     EtwTracePriQDequeueWork
 *     EtwTracePriQEnqueueFailed
 *     EtwTracePriQEnqueueWork
 *     EtwTraceProcessTerminate
 *     EtwTraceRetpolineExit
 *     EtwTraceScbRankChange
 *     EtwTraceSchedulingGroup
 *     EtwTraceShouldYieldProcessor
 *     EtwTraceThreadAffinity
 *     EtwTraceThreadSchedulingGroup
 *     EtwTraceThreadSetName
 *     EtwTraceThreadWorkItem
 *     EtwTraceWakeCounter
 *     EtwTraceWakeEvent
 *     EtwTraceWorkloadClassUpdate
 *     EtwTraceXSchedulerPriorityKickReceive
 *     EtwTraceXSchedulerPriorityKickSend
 *     EtwTraceXSchedulerPriorityUpdate
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     IopPerfCompleteRequest
 *     IopPerfCompletionRoutine
 *     IopPerfLogCallEvent
 *     IopPerfLogCallReturnEvent
 *     KeCancelTimer
 *     KePrepareClockTimerForPlatformIdle
 *     KeResumeClockTimerFromIdle
 *     KeSetIntervalProfile
 *     KeSetTimer
 *     KiCalibrateTimeAdjustment
 *     KiCancelTimer
 *     KiCheckForTimerExpiration
 *     KiEventClockStateChange
 *     KiExecuteAllDpcs
 *     KiProcessExpiredTimerList
 *     KiSetClockTickRate
 *     KiSwapThread
 *     KiTimer2Expiration
 *     KiTimerExpiration
 *     KiTimerExpirationDpc
 *     KiTraceCancelTimer2
 *     KiTraceSetTimer
 *     KiTraceSetTimer2
 *     KiUpdateThreadHgsFeedback
 *     MiCombineInitialFinish
 *     MiCombineWithExisting
 *     MiCopyOnWriteInitializeTargetPage
 *     MiCreateImageMapFinish
 *     MiDecommitInitializePacket
 *     MiDecommitPrivatePageTail
 *     MiDemoteCombinedPte
 *     MiFindContiguousPagesRetry
 *     MiLogAllocateWsleEvent
 *     MiLogCombinedPteDelete
 *     MiLogKernelStackEvent
 *     MiLogMdlRangeEvent
 *     MiLogNonPagedPoolReleaseEvent
 *     MiLogPerfMemoryEvent
 *     MiLogPerfMemoryRangeEvent
 *     MiLogRemoveWsleEvent
 *     MiLogSectionCreate
 *     MiMakePageAvoidRead
 *     MmLogQueryCombineStats
 *     PerfInfoLogUnexpectedInterrupt
 *     PerfLogExecutiveResourceInitialize
 *     PerfLogExecutiveResourceRelease
 *     PerfLogExecutiveResourceSetOwnerPointer
 *     PerfLogExecutiveResourceWait
 *     PerfLogImageLoad
 *     PerfLogSpinLockRelease
 *     PoBroadcastSystemState
 *     PopDispatchStateCallout
 *     PopExecutePowerAction
 *     PopInvokeSystemStateHandler
 *     PopLogNotifyDevice
 *     PopPolicyWorkerAction
 *     PopSystemIrpCompletion
 *     PoSetUserPresent
 *     PpmEnterCoordinatedIdle
 *     PpmEventEnterIdleState
 *     PpmEventIdleStateChange
 *     PpmEventLegacyProcessorPerfStateChange
 *     PpmEventThermalCapChange
 *     PpmExitCoordinatedIdle
 *     PpmIdleExecuteTransition
 *     PpmIdleSelectStates
 *     PpmTraceExitLatency
 *     PpmTracePerfIdleRundown
 *     PspReleaseReferenceToSession
 *     PsSessionCreate
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapCommit
 *     RtlpLogHeapCreateEvent
 *     RtlpLogHeapDecommit
 *     RtlpLogHeapFreeEvent
 *     SepFilterCheck
 * Callees:
 *     EtwpLogKernelEvent
 */

void __fastcall EtwTraceKernelEvent(__int64 a1, unsigned int a2, unsigned int a3, __int16 a4, unsigned int a5)
{
  unsigned __int64 v6; // rsi
  unsigned int v9; // ebx
  bool i; // zf
  __int64 v11; // r10
  __int64 v12; // rcx

  v6 = a3;
  v9 = *(_DWORD *)(EtwpHostSiloState + 4520);
  for ( i = !_BitScanForward((unsigned int *)&v11, v9); !i; i = !_BitScanForward((unsigned int *)&v11, v9) )
  {
    v9 &= v9 - 1;
    v12 = EtwpHostSiloState + 32LL * (unsigned int)v11;
    if ( v12 != -4556 && ((unsigned int)v6 & *(_DWORD *)(v12 + 4 * (v6 >> 29) + 4556) & 0x1FFFFFFF) != 0 )
    {
      EtwpLogKernelEvent(a1, EtwpHostSiloState, *(unsigned __int8 *)(EtwpHostSiloState + 2 * v11 + 4504), a2, a4, a5);
    }
  }
}
