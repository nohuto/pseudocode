/*
 * XREFs of ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x18012BEC0
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x18012C0E0 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_CancelTimers(PTP_TIMER *this)
{
  SetThreadpoolTimer(this[21], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[21], 1);
  SetThreadpoolTimer(this[22], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[22], 1);
  SetThreadpoolTimer(this[23], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[23], 1);
  SetThreadpoolTimer(this[24], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[24], 1);
}
