/*
 * XREFs of KiCancelClockTimerKTimerDeadlines
 * Callers:
 *     KePrepareClockTimerForIdle
 *     KePrepareClockTimerForPlatformIdle
 * Callees:
 *     KiCancelClockTimer
 */

char __fastcall KiCancelClockTimerKTimerDeadlines(__int64 a1)
{
  KiCancelClockTimer(a1, 1, 0);
  return KiCancelClockTimer(a1, 2, 0);
}
