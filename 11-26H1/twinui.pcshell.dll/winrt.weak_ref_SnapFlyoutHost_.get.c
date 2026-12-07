/*
 * XREFs of ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 * Callers:
 *     ?Invoke@?$delegate@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_62a3902343405ff930c2226971234933_@@@impl@winrt@@UEAAHPEAX@Z
 *     ?Invoke@?$delegate@USnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_3ee1a40437c13dc559490151c9ac5d6d_@@@impl@winrt@@UEAAHPEAX_N@Z
 *     _lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()
 *     _lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const_&_
 *     SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1
 *     SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point___lambda_95fe7ae5c51dffe541392b6a2acce5a3___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs___lambda_81777c60ccc5db889236df1644364211___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler__lambda_eed24a43ab320b602e73bc35d7541654___::Invoke
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_89d43c20f0f7bb0e860cd8602b20fbb7___::Invoke
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_ee45b6845675de9c207e4cdce24e0e3d___::Invoke
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IUnknown *__fastcall winrt::weak_ref<SnapFlyoutHost>::get(__int64 *a1, struct IUnknown *a2)
{
  __int64 v2; // r14
  IUnknownVtbl *v3; // rdi
  void (__fastcall *v5)(__int64, __int64 *, void **); // rbx
  void **v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( *a1 )
  {
    v8 = 0LL;
    v5 = *(void (__fastcall **)(__int64, __int64 *, void **))(*(_QWORD *)v2 + 24LL);
    v6 = winrt::put_abi((winrt *)&v8, a2);
    v5(v2, &winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>, v6);
    if ( v8 )
    {
      v3 = (IUnknownVtbl *)(v8 - 16);
    }
    a2->lpVtbl = v3;
  }
  else
  {
    a2->lpVtbl = 0LL;
  }
  return a2;
}
