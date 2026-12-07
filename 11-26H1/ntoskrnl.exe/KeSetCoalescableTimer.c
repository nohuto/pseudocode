/*
 * XREFs of KeSetCoalescableTimer
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwProgressIndicatorTransition
 *     CcBcbProfiler
 *     CcInitializeBcbProfiler
 *     CcPostPVCMDelayedDelete
 *     CcProcessDelayedDeletePVCM
 *     CcRescheduleLazyWriteScan
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryPeriodicTimerCallback
 *     CmpArmLazyWriter
 *     CmpCompleteLazyWrite
 *     DifKeSetCoalescableTimerWrapper
 *     EtwpRequestFlushTimer
 *     ExpSetTimerObject
 *     ExpSetWorkerFactoryDeferredCreateTimer
 *     ExpTimerAdjust
 *     ExpTimerDpcRoutine
 *     ExpTimerResume
 *     ExpWorkQueueManagerThread
 *     IopEnableTimer
 *     IopErrorLogQueueRequest
 *     PfSnStartTraceTimer
 *     PfSnTraceTimerRoutine
 *     PiDrvDbNodeActionCallback
 *     PopFxArmResidentTimer
 *     PopFxScheduleDeviceIdleTimer
 *     PopInitializeSystemIdleDetection
 *     PopPepArmIdleTimer
 *     sub_1407A4660
 * Callees:
 *     KiEncodeTolerableDelayValue
 *     KiSetTimerEx
 */

BOOLEAN __stdcall KeSetCoalescableTimer(
        PKTIMER Timer,
        LARGE_INTEGER DueTime,
        ULONG Period,
        ULONG TolerableDelay,
        PKDPC Dpc)
{
  __int64 v5; // rax
  ULONG v6; // r11d
  unsigned __int8 v7; // r9
  __int64 QuadPart; // r10
  unsigned int v11; // r9d

  v5 = TolerableDelay;
  v6 = Period;
  v7 = 0;
  QuadPart = DueTime.QuadPart;
  if ( (_DWORD)v5 )
  {
    v11 = 9600000;
    if ( (unsigned __int64)(10000 * v5) <= 0x927C00 )
    {
      v11 = 10000 * v5;
    }
    v7 = 4 * KiEncodeTolerableDelayValue(v11);
  }
  return KiSetTimerEx((unsigned __int64)Timer, QuadPart, v6, v7, (__int64)Dpc);
}
