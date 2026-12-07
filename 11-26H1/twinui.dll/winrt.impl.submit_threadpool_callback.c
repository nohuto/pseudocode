/*
 * XREFs of ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z
 * Callers:
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 *     TrySubmitThreadpoolCallback_0
 */

BOOL __fastcall winrt::impl::submit_threadpool_callback(winrt::impl *this, void (*a2)(void *, void *), void *a3)
{
  BOOL result; // eax
  winrt *v4; // rax
  const struct winrt::impl::slim_source_location *v5; // rdx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  result = TrySubmitThreadpoolCallback_0((PTP_SIMPLE_CALLBACK)this, a2, 0LL);
  if ( !result )
  {
    v4 = (winrt *)winrt::impl::slim_source_location::current((__int64)v6);
    winrt::throw_last_error(v4, v5);
  }
  return result;
}
