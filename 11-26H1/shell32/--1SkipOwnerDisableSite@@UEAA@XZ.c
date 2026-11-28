/*
 * XREFs of ??1SkipOwnerDisableSite@@UEAA@XZ @ 0x1804757C0
 * Callers:
 *     ??_ESkipOwnerDisableSite@@UEAAPEAXI@Z @ 0x1804759FC (--_ESkipOwnerDisableSite@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall SkipOwnerDisableSite::~SkipOwnerDisableSite(SkipOwnerDisableSite *this)
{
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)this + 3);
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>();
}
