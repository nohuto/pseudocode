/*
 * XREFs of RtlDeleteTimerQueue
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteTimerQueueEx
 */

NTSTATUS RtlDeleteTimerQueue(HANDLE TimerQueueHandle)
{
  return RtlDeleteTimerQueueEx(TimerQueueHandle, 0LL);
}
