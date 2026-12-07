/*
 * XREFs of WINRT_IMPL_SetThreadpoolTimerEx
 * Callers:
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetThreadpoolTimerEx(
        PTP_TIMER pti,
        PFILETIME pftDueTime,
        DWORD msPeriod,
        DWORD msWindowLength)
{
  return SetThreadpoolTimerEx(pti, pftDueTime, msPeriod, msWindowLength);
}
