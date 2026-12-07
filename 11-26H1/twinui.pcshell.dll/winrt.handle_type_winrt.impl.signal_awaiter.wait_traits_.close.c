/*
 * XREFs of ?close@?$handle_type@Uwait_traits@signal_awaiter@impl@winrt@@@winrt@@QEAAXXZ
 * Callers:
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 *     ?create_threadpool_wait@signal_awaiter@impl@winrt@@AEAAXXZ
 * Callees:
 *     CloseThreadpoolWait_0
 */

void __fastcall winrt::handle_type<winrt::impl::signal_awaiter::wait_traits>::close(_TP_WAIT **a1)
{
  _TP_WAIT *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    CloseThreadpoolWait_0(v2);
    *a1 = 0LL;
  }
}
