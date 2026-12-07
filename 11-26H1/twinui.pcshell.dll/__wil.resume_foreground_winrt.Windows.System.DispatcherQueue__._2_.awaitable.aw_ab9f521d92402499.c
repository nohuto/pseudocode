/*
 * XREFs of __wil::resume_foreground_winrt::Windows::System::DispatcherQueue__::_2_::awaitable::await_suspend_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1dispatcher_handler@details@wil@@QEAA@XZ
 */

void __fastcall _wil::resume_foreground_winrt::Windows::System::DispatcherQueue__::_2_::awaitable::await_suspend_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  wil::details::dispatcher_handler::~dispatcher_handler(*(wil::details::dispatcher_handler **)(a2 + 40));
}
