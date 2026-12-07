/*
 * XREFs of ??1?$producer_ref@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::dtor$0
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 */

void __fastcall winrt::impl::producer_ref<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>::~producer_ref<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>>(
        winrt::Windows::Foundation::IAsyncAction *a1)
{
  *(_QWORD *)a1 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(a1);
}
