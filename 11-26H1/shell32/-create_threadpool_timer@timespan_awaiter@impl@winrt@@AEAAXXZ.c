/*
 * XREFs of ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ @ 0x180480D08
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18047C25C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WINRT_IMPL_SetThreadpoolTimer @ 0x1802ABFC7 (WINRT_IMPL_SetThreadpoolTimer.c)
 *     CreateThreadpoolTimer_0 @ 0x1802ABFD3 (CreateThreadpoolTimer_0.c)
 *     WINRT_IMPL_SetThreadpoolTimerEx @ 0x1802B9DC5 (WINRT_IMPL_SetThreadpoolTimerEx.c)
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x1802FA098 (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 *     ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ @ 0x180480CDC (-close@-$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::timespan_awaiter::create_threadpool_timer(char *pv)
{
  const struct winrt::impl::slim_source_location *v2; // rdx
  _TP_TIMER *ThreadpoolTimer_0; // rsi
  PTP_TIMER *v4; // rbx
  _TP_TIMER *v5; // rcx
  int v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  _FILETIME pftDueTime; // [rsp+38h] [rbp-20h] BYREF
  _FILETIME v9; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  v7 = 0LL;
  ThreadpoolTimer_0 = CreateThreadpoolTimer_0((PTP_TIMER_CALLBACK)winrt::impl::timespan_awaiter::callback, pv, 0LL);
  if ( !ThreadpoolTimer_0 )
    winrt::throw_last_error((winrt *)&v6, v2);
  v4 = (PTP_TIMER *)(pv + 8);
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close((_TP_TIMER **)pv + 1);
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close((_TP_TIMER **)pv + 1);
  *((_QWORD *)pv + 1) = ThreadpoolTimer_0;
  pftDueTime = (_FILETIME)-*((_QWORD *)pv + 2);
  WINRT_IMPL_SetThreadpoolTimer(ThreadpoolTimer_0, &pftDueTime, 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)pv + 8, 1, 0) )
  {
    if ( WINRT_IMPL_SetThreadpoolTimerEx(*v4, 0LL, 0, 0) )
    {
      v5 = *v4;
      v9 = 0LL;
      WINRT_IMPL_SetThreadpoolTimer(v5, &v9, 0, 0);
    }
  }
}
