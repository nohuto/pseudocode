/*
 * XREFs of ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ
 * Callers:
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     WINRT_IMPL_CloseThreadpoolTimer
 */

void __fastcall winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(_TP_TIMER **a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    WINRT_IMPL_CloseThreadpoolTimer(v2);
    *a1 = 0LL;
  }
}
