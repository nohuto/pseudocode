/*
 * XREFs of ?fire_immediately@timespan_awaiter@impl@winrt@@AEAAXXZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_cc4fe2aa99c177bf5bc948fdc2bace84_@@CA@PEAX@Z
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     WINRT_IMPL_SetThreadpoolTimer
 *     WINRT_IMPL_SetThreadpoolTimerEx
 */

void __fastcall winrt::impl::timespan_awaiter::fire_immediately(winrt::impl::timespan_awaiter *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( WINRT_IMPL_SetThreadpoolTimerEx(*((PTP_TIMER *)this + 1), 0LL, 0, 0) )
  {
    v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
    pftDueTime = 0LL;
    WINRT_IMPL_SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
  }
}
