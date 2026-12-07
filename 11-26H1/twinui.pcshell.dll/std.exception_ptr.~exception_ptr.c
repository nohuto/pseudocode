/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_8b9dcd6d6b57317c13e6eabb716f9cf9____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_8cfdb8c78cd713352ac846a4abcfbe57____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_af149c4d4fe8359e9efd356eff0389fc____::_1_::dtor$0
 *     __anonymous_namespace_::RunSynchronousInSTA__lambda_f97b388dc60201e964206cd6c01cc903____::_1_::dtor$0
 *     _std::rethrow_exception_::_1_::dtor$0
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::dtor$1
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy((__int64)this);
}
