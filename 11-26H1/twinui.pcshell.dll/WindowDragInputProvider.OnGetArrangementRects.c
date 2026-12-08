/*
 * XREFs of ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callers:
 *     ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$?R$$TUPoint@Foundation@Windows@winrt@@@?$event@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@winrt@@QEAAXAEB$$TAEBUPoint@Foundation@Windows@1@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1OnGetArrangementRects@WindowDragInputProviderTelemetry@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AppWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetHitTestResultForPoint@WindowDragInputProvider@@AEAA?AUIInspectable@Foundation@Windows@winrt@@AEBUPoint@345@@Z
 *     ?GetSafetyRectFromMonitor@WindowDragInputProvider@@AEBA?AUtagRECT@@AEBUtagPOINT@@@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsActive@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@OnGetArrangementRects@WindowDragInputProviderTelemetry@@QEAAXAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?Stop@OnGetArrangementRects@WindowDragInputProviderTelemetry@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?SuggestedWindowPositions@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult2@UWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryInsertAfterWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall WindowDragInputProvider::OnGetArrangementRects(
        WindowDragInputProvider *this,
        struct _WINDOW_ARRANGEMENT_INFO *a2)
{
  __int64 v4; // rdx
  WindowDragInputProvider *v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  signed int v7; // eax
  __int64 (__fastcall ****v8)(_QWORD, void *, __int64 *); // r14
  float *v9; // rax
  float v10; // xmm2_4
  int v11; // edx
  float v12; // xmm1_4
  unsigned int v13; // eax
  const char *v14; // r9
  float *v15; // rax
  float v16; // xmm2_4
  int v17; // edx
  int v18; // ecx
  __int64 *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // r15d
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v23; // rdi
  __int64 v24; // r14
  int v25; // eax
  WindowDragInputProvider *v26; // rcx
  signed int pvParam; // [rsp+20h] [rbp-E0h] BYREF
  struct tagRECT pv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v29[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, void *, struct tagRECT *); // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v33[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  *(float *)v29 = (float)*(int *)a2;
  *(float *)&v29[1] = (float)*((int *)a2 + 1);
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"OnGetArrangementRects");
  v33[0] = (volatile signed __int32 *)&WindowDragInputProviderTelemetry::OnGetArrangementRects::`vftable';
  WindowDragInputProviderTelemetry::OnGetArrangementRects::StartActivity(
    (WindowDragInputProviderTelemetry::OnGetArrangementRects *)v33,
    (const struct winrt::Windows::Foundation::Point *)v29);
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>::operator()<std::nullptr_t,winrt::Windows::Foundation::Point>(
    (RTL_SRWLOCK *)this + 8,
    v4,
    v29);
  WindowDragInputProvider::GetHitTestResultForPoint(
    v5,
    (const struct winrt::Windows::Foundation::Point *)&v30,
    (float *)v29);
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
  if ( !v30 )
  {
    *((_DWORD *)a2 + 9) = 1;
    *((_DWORD *)a2 + 4) = 0;
    *((_DWORD *)a2 + 14) = 0;
    *((_QWORD *)a2 + 8) = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow((__int64 *)this + 5);
    *(struct tagRECT *)((char *)a2 + 40) = *WindowDragInputProvider::GetSafetyRectFromMonitor(
                                              v26,
                                              &pv,
                                              (const struct tagPOINT *)a2);
    *(_QWORD *)&pv.left = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 7, (struct IUnknown *)&pv);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pv);
    goto LABEL_20;
  }
  *(_QWORD *)&pv.left = 0LL;
  v31 = 0;
  v32 = 0LL;
  v7 = (**v30)(v30, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>, &pv);
  winrt::check_hresult(&pvParam, v7, &v31);
  v8 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 56);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 7, (struct IUnknown *)&pv);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pv);
  *((_DWORD *)a2 + 9) = 1;
  v9 = (float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                  (__int64 *)this + 7,
                  &pv);
  v10 = v9[1];
  v11 = (int)(float)(v10 + v9[3]);
  v12 = *v9 + v9[2];
  *((_DWORD *)a2 + 10) = (int)*v9;
  *((_DWORD *)a2 + 11) = (int)v10;
  *((_DWORD *)a2 + 12) = (int)v12;
  *((_DWORD *)a2 + 13) = v11;
  v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction((__int64 *)this + 7);
  if ( v13 > 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      269LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
      v14);
  }
  *((_DWORD *)a2 + 4) = v13;
  if ( v13 == 1 )
  {
    v15 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                     (__int64 *)this + 7,
                     &pv);
    v16 = v15[1];
    v17 = (int)(float)(v16 + v15[3]);
    v18 = (int)(float)(*v15 + v15[2]);
    *((_DWORD *)a2 + 5) = (int)*v15;
    *((_DWORD *)a2 + 6) = (int)v16;
    *((_DWORD *)a2 + 7) = v18;
    *((_DWORD *)a2 + 8) = v17;
  }
  if ( winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsActive((__int64 *)this + 7) )
  {
    pvParam = 0;
    if ( !SystemParametersInfoW(0x26u, 0, &pvParam, 0) || !pvParam )
    {
      goto LABEL_11;
    }
    v19 = (__int64 *)((char *)this + 40);
    v20 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow(v19);
    winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::TryInsertAfterWindow(
      v19,
      v20);
    v21 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v19);
    *((_DWORD *)a2 + 14) = 250;
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::TryInsertAfterWindow(
      (__int64 *)this + 5,
      -1LL);
    v21 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow((__int64 *)this + 5);
    *((_DWORD *)a2 + 14) = 0;
  }
  *((_QWORD *)a2 + 8) = v21;
LABEL_11:
  v22 = *(_DWORD *)(winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult2<winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult>::SuggestedWindowPositions(
                      v8,
                      &pv)
                  + 8);
  v23 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)&pv.left;
  if ( *(_QWORD *)&pv.left )
  {
    v24 = *(_QWORD *)&pv.left + 8LL * (unsigned int)pv.right;
    if ( *(_QWORD *)&pv.left != v24 )
    {
      do
      {
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v23);
        v23 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)((char *)v23 + 8);
      }
      while ( v23 != (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v24 );
      v23 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)&pv.left;
    }
    CoTaskMemFree_0(v23);
  }
  v25 = 10;
  if ( !v22 )
  {
    v25 = 5;
  }
  *((_DWORD *)a2 + 18) = v25;
LABEL_20:
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v30);
  }
  WindowDragInputProviderTelemetry::OnGetArrangementRects::Stop(
    (WindowDragInputProviderTelemetry::OnGetArrangementRects *)v33,
    a2);
  WindowDragInputProviderTelemetry::OnGetArrangementRects::~OnGetArrangementRects(v33);
}
