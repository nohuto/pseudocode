/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::dtor$0
 * Callees:
 *     ReleaseSRWLockExclusive_0
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
