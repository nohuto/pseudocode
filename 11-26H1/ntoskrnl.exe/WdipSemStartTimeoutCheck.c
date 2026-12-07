/*
 * XREFs of WdipSemStartTimeoutCheck
 * Callers:
 *     WdipSemCleanStart
 * Callees:
 *     ExAllocateTimer
 *     ExQueueWorkItem
 *     WdipSemSqmInit
 */

__int64 WdipSemStartTimeoutCheck()
{
  if ( !WdipTimeoutWorkEnabled )
  {
    WdipTimeoutWorkEnabled = 1;
    WdipSemSqmInit();
    WdipTimeoutTimer = ExAllocateTimer((PEXT_CALLBACK)WdipTimeoutTimerRoutine, 0LL, 8u);
    if ( WdipTimeoutTimer )
    {
      *(_QWORD *)&WdipTimeoutTimerParameters.Version = 0LL;
      WdipTimeoutWorkItem.WorkerRoutine = (void (__fastcall *)(void *))WdipTimeoutCheckRoutine;
      WdipTimeoutTimerParameters.NoWakeTolerance = -1LL;
      WdipTimeoutWorkItem.Parameter = 0LL;
      WdipTimeoutWorkItem.List.Flink = 0LL;
      ExQueueWorkItem(&WdipTimeoutWorkItem, DelayedWorkQueue);
    }
  }
  return 0LL;
}
