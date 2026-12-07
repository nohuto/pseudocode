/*
 * XREFs of PopCoalescingSetTimer
 * Callers:
 *     PopCoalescingNotify
 *     PopCoalescingSetActiveState
 * Callees:
 *     KiSetTimerEx
 *     PopPrintEx
 */

__int64 PopCoalescingSetTimer()
{
  __int64 result; // rax

  if ( (PopCoalescingState & 1) != 0 )
  {
    PopPrintEx(3u, "PopCoalescing: Coalescing timer activated\n");
    result = KiSetTimerEx(
               (unsigned __int64)&PopCoalescingTimer,
               -10000000LL * PopCoalescingTimerInterval,
               0,
               0,
               (__int64)&PopCoalescingTimerDpc);
    _interlockedbittestandset((volatile signed __int32 *)&PopCoalescingTimer, 9u);
  }
  return result;
}
