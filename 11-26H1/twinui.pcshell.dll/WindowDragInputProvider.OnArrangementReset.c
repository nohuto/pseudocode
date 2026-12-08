/*
 * XREFs of ?OnArrangementReset@WindowDragInputProvider@@AEAAXAEBUtagSHELL_WND_MGMT_SIMPLE_PAYLOAD@@@Z
 * Callers:
 *     ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$?R$$TUPoint@Foundation@Windows@winrt@@@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$TAEBUPoint@Foundation@Windows@1@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1OnArrangementReset@WindowDragInputProviderTelemetry@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetHitTestResultForPoint@WindowDragInputProvider@@AEAA?AUIInspectable@Foundation@Windows@winrt@@AEBUPoint@345@@Z
 *     ?ReceivedHitTestResult@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAXAEBUWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?StartActivity@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?Stop@OnArrangementReset@WindowDragInputProviderTelemetry@@QEAAX_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall WindowDragInputProvider::OnArrangementReset(
        WindowDragInputProvider *this,
        const struct tagSHELL_WND_MGMT_SIMPLE_PAYLOAD *a2)
{
  __int64 v3; // rdx
  WindowDragInputProvider *v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  signed int v6; // eax
  unsigned __int8 v7; // dl
  struct IUnknown v8; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v9[2]; // [rsp+28h] [rbp-D8h] BYREF
  signed int v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, struct IUnknown *); // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v14[42]; // [rsp+60h] [rbp-A0h] BYREF

  *(float *)v9 = (float)*((__int16 *)a2 + 4);
  *(float *)&v9[1] = (float)*((__int16 *)a2 + 5);
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"OnArrangementReset");
  v14[0] = (volatile signed __int32 *)&WindowDragInputProviderTelemetry::OnArrangementReset::`vftable';
  WindowDragInputProviderTelemetry::OnArrangementReset::StartActivity(
    (WindowDragInputProviderTelemetry::OnArrangementReset *)v14,
    (const struct winrt::Windows::Foundation::Point *)v9);
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::operator()<std::nullptr_t,winrt::Windows::Foundation::Point>(
    (RTL_SRWLOCK *)this + 8,
    v3,
    v9);
  WindowDragInputProvider::GetHitTestResultForPoint(
    v4,
    (const struct winrt::Windows::Foundation::Point *)&v11,
    (float *)v9);
  v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
  if ( v11 )
  {
    v8.lpVtbl = 0LL;
    v12 = 0;
    v13 = 0LL;
    v6 = (**v11)(v11, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>, &v8);
    winrt::check_hresult(&v10, v6, &v12);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 7, &v8);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
    WindowDragInputProviderTelemetry::OnArrangementReset::ReceivedHitTestResult(
      (WindowDragInputProviderTelemetry::OnArrangementReset *)v14,
      (WindowDragInputProvider *)((char *)this + 56));
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  WindowDragInputProviderTelemetry::OnArrangementReset::Stop(
    (WindowDragInputProviderTelemetry::OnArrangementReset *)v14,
    v7);
  if ( v5 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
  WindowDragInputProviderTelemetry::OnArrangementReset::~OnArrangementReset(v14);
}
