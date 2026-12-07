/*
 * XREFs of KeInitializeTimer
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwProgressIndicatorTransition
 *     CcInitializeBcbProfiler
 *     CmpCmdInit
 *     CmpInitializeLazyWriters
 *     ExpInitializeTimeChangeWorker
 *     IopErrorLogQueueRequest
 *     KeInitThread
 *     MiInitializePartition
 *     PfpStartLoggingHardFaultEvents
 *     PfSnAllocateEnablePrefetcherTimer
 *     PfSnBeginTrace
 *     PfSnPowerBoostInitialize
 *     PopBuildDeviceNotifyList
 *     sub_140C95040
 *     TtmiCreateTerminal
 *     TtmiInitTerminals
 *     VfWdInit
 *     ViShutdownScheduleWatchdog
 * Callees:
 *     <none>
 */

void __stdcall KeInitializeTimer(PKTIMER Timer)
{
  *(_QWORD *)&Timer->Header.Lock = 0LL;
  Timer->Header.Type = 8;
  Timer->Header.WaitListHead.Blink = &Timer->Header.WaitListHead;
  Timer->Header.WaitListHead.Flink = &Timer->Header.WaitListHead;
  Timer->DueTime.QuadPart = 0LL;
  Timer->Period = 0;
  Timer->Processor = 0;
  Timer->TimerDifObjTracking = 0;
}
