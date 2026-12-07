/*
 * XREFs of PopCoalescingInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopUpdateDiskIdleTimeoutSetting
 *     PoRegisterCoalescingCallback
 */

__int64 PopCoalescingInitialize()
{
  __int64 result; // rax

  PopCoalescingState &= 0xF0u;
  PopCoalescingCallbackWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopCoalescingCallbackWorker;
  PopCoalescingCallbackWorkItem.Parameter = 0LL;
  PopCoalescingCallbackWorkItem.List.Flink = 0LL;
  result = PoRegisterCoalescingCallback((__int64)xHalTimerWatchdogStop, 0, &PopCoalescingRegistration, 0LL);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)&PopCoalescingTimer.Header.Lock = 8LL;
    PopCoalescingTimer.Header.WaitListHead.Blink = &PopCoalescingTimer.Header.WaitListHead;
    PopCoalescingTimer.Header.WaitListHead.Flink = &PopCoalescingTimer.Header.WaitListHead;
    PopCoalescingTimer.Processor = 0;
    PopCoalescingTimer.TimerDifObjTracking = 0;
    qword_140F13418 = (__int64)PopCoalesingTimerDpcCallback;
    PopCoalescingTimer.DueTime.QuadPart = 0LL;
    PopCoalescingTimer.Period = 0;
    PopCoalescingTimerDpc = 275;
    qword_140F13420 = 0LL;
    qword_140F13438 = 0LL;
    qword_140F13410 = 0LL;
    return PopUpdateDiskIdleTimeoutSetting();
  }
  return result;
}
