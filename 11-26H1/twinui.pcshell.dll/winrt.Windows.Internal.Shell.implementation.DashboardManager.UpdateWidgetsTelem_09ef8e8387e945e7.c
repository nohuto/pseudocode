/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callers:
 *     ?UpdateWidgetsTelemetryAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4SessionType@123456@@Z
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$WidgetsOSState@AEAKAEA_NAEAK_NAEA_NPEBGPEBGAEAPEBG_N_NI@DashboardManagerTelemetry@@SAXAEAKAEA_N0$$QEA_N1$$QEAPEBG3AEAPEBG22$$QEAI@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?GetDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@XZ
 *     ?GetTaskbarBadgingEnabled@DashboardTaskbarSettings@@YA_NXZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 *     ?ReadPrelaunchValue@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJPEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WidgetsOSState@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 *     _anonymous_namespace_::DashboardExtensionVersion::operator_
 *     _anonymous_namespace_::GetDashboardExtensionName
 *     _anonymous_namespace_::IsRegistryFlagSet
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=12
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync__ResumeCoro_1(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  __int64 *v3; // rsi
  void *v4; // r8
  __int64 *v5; // rcx
  RTL_SRWLOCK *v6; // r13
  int *v7; // r12
  DashboardTaskbarSettings *v8; // rcx
  const char *v9; // r9
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // rax
  __int64 v13; // rdi
  __int64 AvailableDashboardExtensionVersion_0; // rax
  __int64 *v15; // rax
  _QWORD *v16; // rcx
  const WCHAR *v17; // rax
  __int64 *DashboardExtension; // rax
  winrt::hstring *DashboardExtensionName; // rax
  __int64 *v20; // rcx
  unsigned __int32 v21; // eax
  bool *v24; // [rsp+80h] [rbp-108h]
  _DWORD *v25; // [rsp+88h] [rbp-100h]
  __int64 *v26; // [rsp+90h] [rbp-F8h]
  _Mtx_t *v27; // [rsp+98h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  try
  {
    v3 = a1;
    if ( (unsigned __int16)(*((_WORD *)a1 + 4) + 1) > 8u )
    {
LABEL_44:
      __debugbreak();
    }
    else
    {
      switch ( *((_WORD *)a1 + 4) )
      {
        case 0xFFFF:
        case 3:
          goto LABEL_42;
        case 0:
        case 1:
          goto LABEL_44;
        case 2:
          winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
            a1[61],
            a1 + 2);
          *((_BYTE *)v3 + 24) = 0;
          *((_WORD *)v3 + 4) = 4;
          `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, (void (*)(void *, void *))v3, v4);
          return;
        case 4:
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_WidgetsOSState>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_WidgetsOSState>::GetImpl'::`2'::impl,
            1u,
            a3);
          if ( *((_DWORD *)v3 + 124) )
          {
            goto LABEL_14;
          }
          v3[4] = 0LL;
          v3[5] = 0LL;
          v3[6] = 12000000000LL;
          v3[7] = 0LL;
          *((_DWORD *)v3 + 16) = 0;
          *((_WORD *)v3 + 4) = 6;
          winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::WindowTabHost *,unsigned __int64>::promise_type>(
            (winrt::impl::timespan_awaiter *)(v3 + 4),
            (__int64)v3);
          return;
        case 5:
          v5 = a1 + 2;
          if ( v3[2] )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v5);
          }
          goto LABEL_42;
        case 6:
          winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 4));
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)v3 + 4);
LABEL_14:
          v26 = v3 + 9;
          winrt::clock::now((_FILETIME *)v3 + 9);
          v3[10] = 0LL;
          *((_DWORD *)v3 + 22) = 8;
          v6 = (RTL_SRWLOCK *)v3[61];
          v27 = (_Mtx_t *)(v3 + 12);
          v3[12] = (__int64)&v6[29];
          std::_Mutex_base::lock((std::_Mutex_base *)&v6[29]);
          if ( RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                 L"WidgetsStateLastRun",
                 0x40u,
                 0LL,
                 v3 + 10,
                 (LPDWORD)v3 + 22)
            || v3[10] < v3[9] - 864000000000LL )
          {
            v7 = (int *)(v3 + 13);
            *((_DWORD *)v3 + 26) = 0;
            *((_DWORD *)v3 + 27) = 4;
            if ( RegGetValueW(
                   HKEY_CURRENT_USER,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarDa",
                   0x10u,
                   0LL,
                   v3 + 13,
                   (LPDWORD)v3 + 27) )
            {
              *v7 = 1;
            }
            v25 = v3 + 14;
            *((_DWORD *)v3 + 28) = 0;
            winrt::Windows::Internal::Shell::implementation::DashboardManager::ReadPrelaunchValue((unsigned int *)v3 + 28);
            try
            {
              v24 = (bool *)v3 + 116;
              *((_BYTE *)v3 + 116) = 1;
              *((_BYTE *)v3 + 116) = DashboardTaskbarSettings::GetTaskbarBadgingEnabled(v8);
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x63A,
                (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                v9);
              v7 = (int *)(v3 + 13);
              v3 = a1;
            }
            *(_OWORD *)(v3 + 15) = 0LL;
            v3[17] = 0LL;
            v3[18] = 7LL;
            *((_WORD *)v3 + 60) = 0;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
            {
              DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                        (__int64)v6,
                                        v3 + 19);
              DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(
                                         (void **)v3 + 20,
                                         (__int64 **)DashboardAppExtension);
              std::wstring::operator=(v3 + 15, (__int64)DashboardPackageName_0);
              std::wstring::_Tidy_deallocate((__int64)(v3 + 20));
            }
            else
            {
              anonymous_namespace_::TryGetDashboardPackageName(v3 + 15);
            }
            *((_BYTE *)v3 + 248) = 0;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
            {
              v15 = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                      (__int64)v6,
                      v3 + 32);
              v13 = (__int64)(v3 + 33);
              AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(
                                                       (__int64)(v3 + 33),
                                                       (volatile signed __int32 *)v15);
            }
            else
            {
              v13 = (__int64)(v3 + 41);
              AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)(v3 + 41));
            }
            if ( *(_BYTE *)(AvailableDashboardExtensionVersion_0 + 56) )
            {
              v16 = v3 + 24;
              if ( *((_BYTE *)v3 + 248) )
              {
                anonymous_namespace_::DashboardExtensionVersion::operator_(
                  (__int64)v16,
                  (_QWORD *)AvailableDashboardExtensionVersion_0);
              }
              else
              {
                anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0(
                  v16,
                  (__int64 *)AvailableDashboardExtensionVersion_0);
                *((_BYTE *)v3 + 248) = 1;
              }
            }
            else if ( *((_BYTE *)v3 + 248) )
            {
              anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((void **)v3 + 24);
              *((_BYTE *)v3 + 248) = 0;
            }
            std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_(v13);
            if ( *((_BYTE *)v3 + 248) )
            {
              v17 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)(v3 + 24))
                                  + 24);
              if ( *((_QWORD *)v17 + 3) > 7uLL )
              {
                v17 = *(const WCHAR **)v17;
              }
            }
            else
            {
              v17 = &pvData;
            }
            v3[49] = (__int64)v17;
            v3[51] = 0LL;
            DashboardExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardExtension(
                                   v6,
                                   v3 + 52);
            *((_BYTE *)v3 + 400) = winrt::Windows::Foundation::operator!=(
                                     (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))DashboardExtension,
                                     (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v3 + 51);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v3 + 52));
            *((_DWORD *)v3 + 106) = *((_DWORD *)v3 + 124);
            *((_BYTE *)v3 + 428) = anonymous_namespace_::IsRegistryFlagSet(
                                     HKEY_CURRENT_USER,
                                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                                     L"PackageRepairCompleted",
                                     0);
            *((_BYTE *)v3 + 429) = 0;
            DashboardExtensionName = anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)(v3 + 55));
            v3[54] = (__int64)winrt::hstring::c_str(DashboardExtensionName);
            v20 = v3 + 15;
            if ( (unsigned __int64)v3[18] > 7 )
            {
              v20 = (__int64 *)v3[15];
            }
            v3[56] = (__int64)v20;
            *((_BYTE *)v3 + 456) = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent();
            DashboardManagerTelemetry::WidgetsOSState<unsigned long &,bool &,unsigned long &,bool,bool &,unsigned short const *,unsigned short const *,unsigned short const * &,bool,bool,unsigned int>(
              v7,
              (char *)v3 + 400,
              v25,
              (bool *)v3 + 456,
              v24,
              (const unsigned __int16 **)v3 + 56,
              (const unsigned __int16 **)v3 + 54,
              (const unsigned __int16 **)v3 + 49,
              (bool *)v3 + 429,
              (bool *)v3 + 428,
              (unsigned int *)v3 + 106);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v3 + 55);
            v3[58] = *v26;
            v21 = RegSetKeyValueW(
                    HKEY_CURRENT_USER,
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
                    L"WidgetsStateLastRun",
                    0xBu,
                    v3 + 58,
                    8u);
            if ( v21 )
            {
              wil::details::in1diag3::_Log_Win32(
                retaddr,
                1636LL,
                (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                (const char *)v21);
            }
            std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)(v3 + 24));
            std::wstring::_Tidy_deallocate((__int64)(v3 + 15));
          }
          _Mtx_unlock(*v27);
          if ( v3[2] )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3 + 2);
          }
          goto LABEL_42;
        case 7:
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)a1 + 4);
          if ( v3[2] )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3 + 2);
          }
LABEL_42:
          if ( *((_WORD *)v3 + 5) )
          {
            operator delete(v3, (const struct std::nothrow_t *)0x200);
          }
          break;
      }
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
