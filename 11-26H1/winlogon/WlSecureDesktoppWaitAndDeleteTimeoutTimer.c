/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x140045B04
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14004C590 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

void WlSecureDesktoppWaitAndDeleteTimeoutTimer()
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
}
