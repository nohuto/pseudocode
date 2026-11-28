/*
 * XREFs of IdleTimerEnableWorker @ 0x140014970
 * Callers:
 *     <none>
 * Callees:
 *     EnableIdleTimer @ 0x140007CA0 (EnableIdleTimer.c)
 */

void __fastcall IdleTimerEnableWorker(__int64 a1)
{
  EnableIdleTimer(a1, 1);
}
