/*
 * XREFs of ??0exception_ptr@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ?rethrow_if_failed@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@AEBU1234@AEBU1234@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@IEBAXW4AsyncStatus@Foundation@Windows@3@@Z
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_349089282b285e9dbfe8dc08554b934b___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_5926efe5093266c307ae445b9f5816ee___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_8b9dcd6d6b57317c13e6eabb716f9cf9___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_8cfdb8c78cd713352ac846a4abcfbe57___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_af149c4d4fe8359e9efd356eff0389fc___
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_f97b388dc60201e964206cd6c01cc903___
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception
 * Callees:
 *     <none>
 */

std::exception_ptr *__fastcall std::exception_ptr::exception_ptr(
        std::exception_ptr *this,
        const struct std::exception_ptr *a2)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  __ExceptionPtrCopy((__int64)this, (__int64)a2);
  return this;
}
