/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 * Callers:
 *     ?DismissDashboardAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@UDismissShellViewRequestedEventArgs@3UI@WindowsUdk@6@@Z
 * Callees:
 *     ??$DashboardInteracted@Uguid@winrt@@IAEA_NPEBGPEBGAEAY0BG@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEA_N$$QEAPEBG3AEAY0BG@$$CBGAEAPEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2@UDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?Clipboard@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetView@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?value@?$optional@W4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@@std@@QEGAAAEAW4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0
 *     _anonymous_namespace_::DashboardExtensionVersion::operator_
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_
 *     std::optional__anonymous_namespace_::DashboardExtensionVersion_::value
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync__ResumeCoro_1(
        char *a1)
{
  char *v1; // rdi
  __int64 v2; // rcx
  void *v3; // r8
  __int64 **v4; // r15
  __int64 **v5; // rax
  winrt::hstring *v6; // rax
  const OLECHAR *v7; // rax
  unsigned int v8; // ebx
  _QWORD *v9; // r14
  _QWORD *v10; // rax
  __int64 **v11; // rax
  volatile signed __int32 **View; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // rax
  __int64 v17; // r13
  __int64 AvailableDashboardExtensionVersion_0; // rax
  __int64 *v19; // rax
  _QWORD *v20; // rcx
  const WCHAR *v21; // rax
  _DWORD *v22; // rax
  char *v23; // r15
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v24; // r13
  const char *v25; // r9
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  __int128 v29; // xmm1
  __int64 v30; // xmm0_8
  char *v31; // rdx
  int v32; // [rsp+28h] [rbp-210h]
  bool v33; // [rsp+40h] [rbp-1F8h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v34; // [rsp+48h] [rbp-1F0h]
  char *v35; // [rsp+48h] [rbp-1F0h]
  const WCHAR **v37; // [rsp+50h] [rbp-1E8h]
  _DWORD *v40; // [rsp+68h] [rbp-1D0h]
  _QWORD *v41; // [rsp+70h] [rbp-1C8h]
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v42; // [rsp+78h] [rbp-1C0h]
  _QWORD *v44; // [rsp+90h] [rbp-1A8h]
  _QWORD *v45; // [rsp+98h] [rbp-1A0h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_38;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *((_QWORD *)a1 + 79),
          (__int64 *)a1 + 2);
        *((_QWORD *)v1 + 76) = v1 + 16;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)v1 + 80,
          (_QWORD *)v1 + 3);
        v1[32] = 0;
        *((_WORD *)v1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, (void (*)(void *, void *))v1, v3);
        return;
      case 4:
        v40 = a1 + 40;
        *(_OWORD *)(a1 + 40) = 0LL;
        v4 = (__int64 **)(*((_QWORD *)a1 + 76) + 624LL);
        v5 = (__int64 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                           v4,
                           (_QWORD *)a1 + 7);
        v6 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
                                 v5,
                                 (_QWORD *)v1 + 8);
        v7 = winrt::hstring::c_str(v6);
        v8 = (unsigned int)IIDFromString(v7, (LPIID)(v1 + 40)) >> 31;
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v1 + 8);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 56));
        if ( (_BYTE)v8 )
        {
          CoCreateGuid((GUID *)(v1 + 40));
        }
        v1[76] = 0;
        v9 = v1 + 80;
        *((_OWORD *)v1 + 5) = 0LL;
        *((_QWORD *)v1 + 12) = 0LL;
        v45 = v1 + 104;
        *((_QWORD *)v1 + 13) = 7LL;
        *((_WORD *)v1 + 40) = 0;
        *((_QWORD *)v1 + 15) = v1 + 112;
        v10 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                v4,
                (_QWORD *)v1 + 16);
        v34 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                                                                                                    (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v10,
                                                                                                    (_QWORD *)v1 + 14);
        v11 = (__int64 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                            v4,
                            (_QWORD *)v1 + 18);
        View = (volatile signed __int32 **)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetView(
                                             v11,
                                             (_QWORD *)v1 + 17);
        v41 = v1 + 72;
        winrt::Windows::Internal::Shell::implementation::DashboardManager::GetInvokeTypeFromContextAndAnimationProperties(
          v13,
          View,
          v34,
          (const WCHAR **)v1 + 9,
          (_QWORD *)v1 + 10);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 144));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 128));
        v14 = v1 + 152;
        *(_OWORD *)(v1 + 152) = 0LL;
        *((_QWORD *)v1 + 21) = 0LL;
        v44 = v1 + 176;
        *((_QWORD *)v1 + 22) = 7LL;
        *((_WORD *)v1 + 76) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
        {
          DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                    *((_QWORD *)v1 + 79),
                                    (__int64 *)v1 + 23);
          DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(
                                     (void **)v1 + 24,
                                     (__int64 **)DashboardAppExtension);
          std::wstring::operator=(v1 + 152, (__int64)DashboardPackageName_0);
          std::wstring::_Tidy_deallocate((__int64)(v1 + 192));
        }
        else
        {
          anonymous_namespace_::TryGetDashboardPackageName((_QWORD *)v1 + 19);
        }
        v1[280] = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
        {
          v19 = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                  *((_QWORD *)v1 + 79),
                  (__int64 *)v1 + 36);
          v17 = (__int64)(v1 + 296);
          AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0(
                                                   (__int64)(v1 + 296),
                                                   (volatile signed __int32 *)v19);
        }
        else
        {
          v17 = (__int64)(v1 + 360);
          AvailableDashboardExtensionVersion_0 = anonymous_namespace_::TryGetAvailableDashboardExtensionVersion((__int64)(v1 + 360));
        }
        if ( *(_BYTE *)(AvailableDashboardExtensionVersion_0 + 56) )
        {
          v20 = v1 + 224;
          if ( v1[280] )
          {
            anonymous_namespace_::DashboardExtensionVersion::operator_(
              (__int64)v20,
              (_QWORD *)AvailableDashboardExtensionVersion_0);
          }
          else
          {
            anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion_0(
              v20,
              (__int64 *)AvailableDashboardExtensionVersion_0);
            v1[280] = 1;
          }
        }
        else if ( v1[280] )
        {
          anonymous_namespace_::DashboardExtensionVersion::_DashboardExtensionVersion((void **)v1 + 28);
          v1[280] = 0;
        }
        std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_(v17);
        if ( v1[280] )
        {
          v21 = (const WCHAR *)(std::optional__anonymous_namespace_::DashboardExtensionVersion_::value((__int64)(v1 + 224))
                              + 24);
          if ( *((_QWORD *)v21 + 3) > 7uLL )
          {
            v21 = *(const WCHAR **)v21;
          }
        }
        else
        {
          v21 = &pvData;
        }
        v37 = (const WCHAR **)(v1 + 424);
        *((_QWORD *)v1 + 53) = v21;
        if ( v1[76] )
        {
          v22 = (_DWORD *)std::optional<enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureSystemDialogResult>::value((__int64)(v1 + 72));
          try
          {
            v33 = *v22 != 6;
            v23 = v1 + 432;
            v35 = v1 + 432;
            v1[432] = 0;
            v24 = (winrt::Windows::Internal::Shell::implementation::DashboardManager *)*((_QWORD *)v1 + 79);
            v42 = v24;
            v1[432] = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible(v24);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x81F,
              (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
              v25);
            v24 = v42;
            v23 = v35;
            v14 = v1 + 152;
            v9 = v1 + 80;
            v1 = a1;
          }
          v27 = v14;
          if ( *v44 > 7uLL )
          {
            v27 = (_QWORD *)*v14;
          }
          *((_QWORD *)v1 + 55) = v27;
          v28 = v9;
          if ( *v45 > 7uLL )
          {
            v28 = (_QWORD *)*v9;
          }
          *((_QWORD *)v1 + 56) = v28;
          *((_DWORD *)v1 + 114) = *(_DWORD *)std::optional<enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureSystemDialogResult>::value((__int64)v41);
          *((_DWORD *)v1 + 116) = *v40;
          *((_WORD *)v1 + 234) = *((_WORD *)v1 + 22);
          *((_WORD *)v1 + 235) = *((_WORD *)v1 + 23);
          v1[472] = v1[48];
          v1[473] = v1[49];
          v1[474] = v1[50];
          v1[475] = v1[51];
          v1[476] = v1[52];
          v1[477] = v1[53];
          v1[478] = v1[54];
          v1[479] = v1[55];
          DashboardManagerTelemetry::DashboardInteracted<winrt::guid,unsigned int,bool &,unsigned short const *,unsigned short const *,unsigned short const (&)[22],unsigned short const * &>(
            (__int128 *)v1 + 29,
            (int *)v1 + 114,
            v23,
            (const WCHAR **)v1 + 56,
            (const WCHAR **)v1 + 55,
            v32,
            v37);
          *((_QWORD *)v1 + 68) = v24;
          *(_OWORD *)(v1 + 552) = *(_OWORD *)v40;
          *((_QWORD *)v1 + 71) = *v41;
          v1[576] = v33;
          *((_QWORD *)v1 + 60) = off_18079C970;
          v29 = *((_OWORD *)v1 + 35);
          v30 = *((_QWORD *)v1 + 72);
          *(_OWORD *)(v1 + 488) = *((_OWORD *)v1 + 34);
          *(_OWORD *)(v1 + 504) = v29;
          *((_QWORD *)v1 + 65) = v30;
          *((_QWORD *)v1 + 67) = v1 + 480;
          *((_QWORD *)v1 + 74) = L"Dismiss";
          *((_QWORD *)v1 + 75) = 7LL;
          winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
            v24,
            (__int64)(v1 + 480),
            (__int64)(v1 + 592),
            0x1F40u);
          if ( *((_QWORD *)v1 + 67) )
          {
            v31 = (char *)*((_QWORD *)v1 + 67);
            LOBYTE(v31) = v31 != v1 + 480;
            (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v1 + 67) + 32LL))(*((_QWORD *)v1 + 67), v31);
          }
          std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)(v1 + 224));
          std::wstring::_Tidy_deallocate((__int64)v14);
          std::wstring::_Tidy_deallocate((__int64)v9);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 24));
          if ( *((_QWORD *)v1 + 2) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
          }
        }
        else
        {
          std::_Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_::__Optional_destruct_base__anonymous_namespace_::DashboardExtensionVersion_0_((__int64)(v1 + 224));
          std::wstring::_Tidy_deallocate((__int64)(v1 + 152));
          std::wstring::_Tidy_deallocate((__int64)(v1 + 80));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 24));
          if ( *((_QWORD *)v1 + 2) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
          }
        }
        goto LABEL_38;
      case 5:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
        if ( *((_QWORD *)v1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v1 + 2);
        }
LABEL_38:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 640));
        if ( *((_WORD *)v1 + 5) )
        {
          operator delete(v1, (const struct std::nothrow_t *)0x290);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
