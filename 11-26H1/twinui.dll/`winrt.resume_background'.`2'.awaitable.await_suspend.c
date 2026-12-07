/*
 * XREFs of ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 * Callers:
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously$_ResumeCoro$1
 * Callees:
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z
 */

BOOL __fastcall `winrt::resume_background'::`2'::awaitable::await_suspend(
        __int64 a1,
        void (*a2)(void *, void *),
        void *a3)
{
  return winrt::impl::submit_threadpool_callback((winrt::impl *)winrt::impl::resume_background_callback, a2, a3);
}
