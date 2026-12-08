/*
 * XREFs of ?NotifyDesktopReady@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?RaiseStartUpEvent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4StartUpEvent@Dashboard@3UI@WindowsUdk@6@@Z
 *     ?RunWidgetCanvasDelayedInitializeAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?StartWidgetsOverwatchAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUIAsyncAction@Foundation@56@XZ
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::NotifyDesktopReady(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  __int64 *v1; // rbx
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // rsi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  wil *v6; // rcx
  __int64 *started; // rax
  unsigned int v8; // edi
  volatile signed __int32 *v9; // rbx
  _BYTE v10[8]; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v11; // [rsp+28h] [rbp-90h] BYREF
  __int64 v12; // [rsp+30h] [rbp-88h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v13; // [rsp+38h] [rbp-80h]
  _BYTE v14[56]; // [rsp+40h] [rbp-78h] BYREF
  volatile signed __int32 *v15; // [rsp+78h] [rbp-40h]
  void *v16[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v1 = (__int64 *)this;
  v13 = this;
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>>((struct wil::details::IFailureCallback *)v14);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                              (__int64)v1,
                              &v12);
    DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(v16, (__int64 **)DashboardAppExtension);
    v4 = v15;
    v11 = v15;
    if ( v15 )
    {
      _InterlockedIncrement(v15 + 78);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
    std::wstring::operator=(v4 + 70, (__int64)DashboardPackageName_0);
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(&v11);
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  try
  {
    if ( winrt::Windows::Internal::Shell::implementation::DashboardManager::ShouldDeferWidgetsInitialization() )
    {
      winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v1, v10, 1);
    }
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v1, v10, 0);
    winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettings((winrt::Windows::Internal::Shell::implementation::DashboardManager *)v1);
    v5 = v15;
    v11 = v15;
    if ( v15 )
    {
      _InterlockedIncrement(v15 + 78);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v5 + 2));
    *((_DWORD *)v5 + 68) = 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(&v11);
    if ( !v1[15] )
    {
      started = winrt::Windows::Internal::Shell::implementation::DashboardManager::StartWidgetsOverwatchAsync(
                  (__int64)v1,
                  (__int64 *)&v11);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1 + 15, (struct IUnknown *)started);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2137LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)v8);
    v9 = v15;
    v11 = v15;
    if ( v15 )
    {
      _InterlockedIncrement(v15 + 78);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
    *((_DWORD *)v9 + 68) = v8;
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(&v11);
    v1 = (__int64 *)v13;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync(
      (__int64)v1,
      v10);
  }
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v15 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>((__int64)v14);
}
