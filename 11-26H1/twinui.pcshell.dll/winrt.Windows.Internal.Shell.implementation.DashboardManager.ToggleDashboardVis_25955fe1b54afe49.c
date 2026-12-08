/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 * Callers:
 *     ?ToggleDashboardVisibilityAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uguid@6@W4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?GetDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@XZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync__ResumeCoro_1(
        char *a1)
{
  __int64 v2; // rcx
  void *v3; // r8
  __int64 *v4; // rcx
  char *v5; // r13
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // r12
  __int64 v8; // r13
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v9; // rcx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  int v12; // ebx
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r15
  char v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rbx
  bool IsDashboardExtensionPresent; // r12
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 *DashboardExtension; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  bool v25; // [rsp+20h] [rbp-138h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_27;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *((_QWORD *)a1 + 41),
          (__int64 *)a1 + 2);
        a1[24] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, (void (*)(void *, void *))a1, v3);
        return;
      case 4:
        v5 = a1 + 32;
        tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>>((struct wil::details::IFailureCallback *)(a1 + 32));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
        {
          DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                    *((_QWORD *)a1 + 41),
                                    (__int64 *)a1 + 13);
          DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(
                                     (void **)a1 + 14,
                                     (__int64 **)DashboardAppExtension);
          v8 = *((_QWORD *)a1 + 11);
          *((_QWORD *)a1 + 12) = v8;
          if ( v8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 312));
          }
          tip2::details::shared_data<1,0,0>::begin_update(v8 + 8);
          std::wstring::operator=((_OWORD *)(v8 + 280), (__int64)DashboardPackageName_0);
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 12);
          std::wstring::_Tidy_deallocate((__int64)(a1 + 112));
          v5 = a1 + 32;
        }
        v9 = (winrt::Windows::Internal::Shell::implementation::DashboardManager *)*((_QWORD *)a1 + 41);
        *((_QWORD *)a1 + 26) = v9;
        *(_OWORD *)(a1 + 216) = *((_OWORD *)a1 + 21);
        *((_DWORD *)a1 + 58) = *((_DWORD *)v5 + 80);
        *(_OWORD *)(a1 + 236) = *(_OWORD *)(a1 + 356);
        *((_QWORD *)a1 + 18) = off_18079C9D0;
        v10 = *((_OWORD *)a1 + 14);
        v11 = *((_OWORD *)a1 + 15);
        *(_OWORD *)(a1 + 152) = *((_OWORD *)a1 + 13);
        *(_OWORD *)(a1 + 168) = v10;
        *(_OWORD *)(a1 + 184) = v11;
        *((_QWORD *)a1 + 25) = a1 + 144;
        *((_QWORD *)a1 + 38) = L"ToggleVisibility";
        *((_QWORD *)a1 + 39) = 16LL;
        v12 = winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
                v9,
                (__int64)(a1 + 144),
                (__int64)(a1 + 304),
                0x1F40u);
        if ( *((_QWORD *)a1 + 25) )
        {
          v13 = (char *)*((_QWORD *)a1 + 25);
          LOBYTE(v13) = v13 != a1 + 144;
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a1 + 25) + 32LL))(*((_QWORD *)a1 + 25), v13);
        }
        v14 = *((_QWORD *)a1 + 11);
        v15 = v14;
        *((_QWORD *)a1 + 32) = v14;
        if ( v14 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 312));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v14 + 8);
        *(_DWORD *)(v15 + 276) = v12;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 32);
        if ( v12 >= 0 || v12 == -2147418110 || (v16 = 1, v12 == -2147023728) )
        {
          v16 = 0;
        }
        v17 = *((_QWORD *)a1 + 11);
        v18 = v17;
        *((_QWORD *)a1 + 33) = v17;
        if ( v17 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 312));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v17 + 8);
        *(_BYTE *)(v18 + 274) = v16;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 33);
        IsDashboardExtensionPresent = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent();
        v20 = *((_QWORD *)a1 + 11);
        v21 = v20;
        *((_QWORD *)a1 + 34) = v20;
        if ( v20 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 312));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v20 + 8);
        *(_BYTE *)(v21 + 273) = IsDashboardExtensionPresent;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 34);
        *((_QWORD *)a1 + 36) = 0LL;
        DashboardExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardExtension(
                               *((RTL_SRWLOCK **)a1 + 41),
                               (__int64 *)a1 + 37);
        v25 = winrt::Windows::Foundation::operator!=(
                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))DashboardExtension,
                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1 + 36);
        v23 = *((_QWORD *)a1 + 11);
        v24 = v23;
        *((_QWORD *)a1 + 35) = v23;
        if ( v23 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 312));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v23 + 8);
        *(_BYTE *)(v24 + 272) = v25;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 35);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 296));
        tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 11) + 8LL);
        winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettings(*((winrt::Windows::Internal::Shell::implementation::DashboardManager **)a1 + 41));
        tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((__int64)v5);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
        }
        goto LABEL_27;
      case 5:
        v4 = (__int64 *)(a1 + 16);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v4);
        }
LABEL_27:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x180);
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
