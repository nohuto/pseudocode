/*
 * XREFs of ?v_WndProc@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFileOpenPickerActivated@?$consume_Windows_UI_Xaml_IApplicationOverrides@UIApplicationOverrides@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LivePreviewForTabs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetWindowLivePreviewAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SwitchToTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXW4SwitchTabOptions@@@Z
 *     ?TearOutTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 *     ?WindowTabHostLivePreviewOnTab@WindowTabHostTelemetry@@SAXXZ
 */

LRESULT __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::v_WndProc(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v8; // rdi
  UINT v9; // edx
  UINT v10; // edx
  char v12; // r8
  char *v13; // rcx
  __int64 v14; // r8
  LPARAM v15; // r9
  WPARAM v16; // r8
  HWND v17; // rcx
  int v18; // ebx
  const char *v19; // r9
  __int64 v20; // [rsp+0h] [rbp-38h] BYREF
  __int64 v21; // [rsp+20h] [rbp-18h]
  const winrt::hresult_error *v22; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v24; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v21 = 0LL;
  if ( a3 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabSwitchMessageId )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      a3);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SwitchToTab((__int64)this - 24, a4, v12);
    return v8;
  }
  if ( a3 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabTearOutMessageId )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TearOutTab(
      (winrt::Windows::Internal::Shell::implementation::TabProxyWindow *)((char *)this - 24),
      lParam);
    return v8;
  }
  v9 = 16;
  switch ( a3 )
  {
    case 0x10u:
      if ( *((_QWORD *)this + 3) )
      {
        if ( lParam != 1 )
        {
          SetForegroundWindow(*((HWND *)this + 4));
        }
        try
        {
          winrt::impl::consume_Windows_UI_Xaml_IApplicationOverrides<winrt::Windows::UI::Xaml::IApplicationOverrides>::OnFileOpenPickerActivated(
            (__int64 *)this + 2,
            (__int64 *)this + 3);
        }
        catch ( winrt::hresult_invalid_argument )
        {
          return v21;
        }
        catch ( const winrt::hresult_error *v22 )
        {
          v18 = *((_DWORD *)v22 + 3);
          if ( !Windows::Internal::Shell::IsRpcDisconnectError((Windows::Internal::Shell *)(unsigned int)v18, (int)&v20) )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              1059LL,
              (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
              v19);
          }
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1063LL,
              (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
              (const char *)(unsigned int)v18);
          }
          return v21;
        }
      }
      return v8;
    case 0x112u:
      if ( !*((_QWORD *)this + 3) || a4 != 61536 )
      {
        v10 = 274;
        return DefWindowProcW(a2, v10, a4, lParam);
      }
      v15 = 1LL;
      v16 = 0LL;
      v17 = (HWND)*((_QWORD *)this + 1);
LABEL_19:
      PostMessageW(v17, v9, v16, v15);
      return v8;
    case 0x313u:
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SwitchToTab((__int64)this - 24, 0, 19);
      v15 = lParam;
      v16 = a4;
      v9 = 787;
      v17 = (HWND)*((_QWORD *)this + 4);
      goto LABEL_19;
    case 0x323u:
      v13 = (char *)this - 24;
      if ( *((_QWORD *)v13 + 6) )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync((__int64)v13, &v24);
      }
      break;
    case 0x326u:
      WindowTabHostTelemetry::WindowTabHostLivePreviewOnTab((__int64)this);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LivePreviewForTabs>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_LivePreviewForTabs>::GetImpl'::`2'::impl,
        1u,
        v14);
      if ( *((_QWORD *)this + 3) )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync(
          (__int64)this - 24,
          &v24);
      }
      break;
    default:
      v10 = a3;
      return DefWindowProcW(a2, v10, a4, lParam);
  }
  return v8;
}
