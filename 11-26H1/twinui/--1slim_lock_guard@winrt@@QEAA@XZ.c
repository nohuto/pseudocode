/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ @ 0x180325670
 * Callers:
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$0 @ 0x1803C77E3 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1803C77E3.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::dtor$0 @ 0x1803C7A23 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyn.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::dtor$0 @ 0x1803C90F4 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1803C90F4.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
