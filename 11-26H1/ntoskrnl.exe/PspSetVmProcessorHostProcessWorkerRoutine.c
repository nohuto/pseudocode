/*
 * XREFs of PspSetVmProcessorHostProcessWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeGenericProcessorCallback
 *     KeSetEvent
 */

LONG __fastcall PspSetVmProcessorHostProcessWorkerRoutine(PRKEVENT Event)
{
  KeGenericProcessorCallback(&KeActiveProcessors, (__int64)xHalTimerWatchdogStop, 0LL, 2);
  return KeSetEvent(Event, 0, 0);
}
