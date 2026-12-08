/*
 * XREFs of ?unsubscribe_from_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WidgetsOSState@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UnsubscribeFromDaSettingChanged@DashboardTaskbarSettings@@YAXAEBUIInspectable@Foundation@Windows@winrt@@Uevent_token@5@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::unsubscribe_from_services(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        struct IServiceProvider *a2,
        char a3)
{
  __int64 *v4; // rbx
  int v5; // eax
  __int64 *v6; // rsi
  int v7; // eax
  void *v8; // rcx
  DWORD v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v11; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WidgetsOSState>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WidgetsOSState>::GetImpl'::`2'::impl,
    1u,
    a3);
  v4 = (__int64 *)((char *)this + 176);
  if ( *((_DWORD *)this + 47) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 64LL))(*v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        876LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    *((_DWORD *)this + 47) = 0;
  }
  v6 = (__int64 *)((char *)this + 176);
  if ( *((_DWORD *)this + 48) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v4 + 80LL))(*v4);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        881LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v7);
      v6 = (__int64 *)((char *)this + 176);
    }
    *((_DWORD *)this + 48) = 0;
  }
  v8 = (void *)*((_QWORD *)this + 25);
  if ( v8 )
  {
    v9 = PowerUnregisterSuspendResumeNotification(v8);
    if ( v9 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        886LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)v9);
    }
    *((_QWORD *)this + 25) = 0LL;
    v4 = v6;
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v4);
  DashboardTaskbarSettings::UnsubscribeFromDaSettingChanged(
    (void (__fastcall ****)(_QWORD, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))this + 37,
    *((_QWORD *)this + 38));
  v11.lpVtbl = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 37, &v11);
  if ( v11.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
}
