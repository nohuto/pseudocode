/*
 * XREFs of WINRT_IMPL_SetThreadpoolTimer
 * Callers:
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 *     ?fire_immediately@timespan_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WINRT_IMPL_SetThreadpoolTimer(PTP_TIMER pti, PFILETIME pftDueTime, DWORD msPeriod, DWORD msWindowLength)
{
  SetThreadpoolTimer(pti, pftDueTime, msPeriod, msWindowLength);
}
