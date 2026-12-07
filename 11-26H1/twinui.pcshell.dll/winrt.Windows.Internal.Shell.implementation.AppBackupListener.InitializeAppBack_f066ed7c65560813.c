/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callers:
 *     ?InitializeAppBackupListenerAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@XZ
 * Callees:
 *     ??$Info@AEAY0BO@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0BO@$$CBG@Z
 *     ??$NullAlloc_Error@AEAY0EB@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0EB@$$CBG@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DSREG_JOIN_INFO@@P6AXPEAU1@@Z$1?DsrFreeJoinInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OptimizationsInApplistBackup@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?BuildRegistryKeyMap@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?RegisterCompatFileWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterCompatJsonWriteTimeRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterDeveloperModeRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterPackageListeners@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterRegistryWatchers@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterUserIntentRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterUTMListeners@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SetAppListBackupAccountTypeRegKeyForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAXW4_LSA_USER_ACCOUNT_TYPE@@@Z
 *     ?SetIsHybridRegKeyForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAX_N@Z
 *     ?SetIsMSARegKeyForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAX_N@Z
 *     ?SetLastAppBackupListenerStartTimeForStateCapture@implementation@Shell@Internal@Windows@winrt@@YAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TriggerCompatBackupIfUserJsonImpacted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync__ResumeCoro_1(
        char *a1)
{
  __int64 v2; // rcx
  void *v3; // r8
  __int64 *v4; // rcx
  winrt::Windows::Internal::Shell::implementation *v5; // rcx
  HRESULT Instance_0; // eax
  __int64 v7; // rax
  _DWORD *v8; // r14
  int v9; // eax
  winrt::Windows::Internal::Shell::implementation *v10; // rcx
  int *v11; // rsi
  char v12; // r13
  char v13; // r12
  char v14; // r15
  int v15; // eax
  _QWORD *v16; // r14
  int JoinInfo; // eax
  char v18; // r12
  winrt::Windows::Internal::Shell::implementation *v19; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v20; // rsi
  __int64 v21; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v22; // rcx
  int ppv; // [rsp+20h] [rbp-88h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_40;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *((_QWORD *)a1 + 19),
          (__int64 *)a1 + 2);
        a1[24] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, (void (*)(void *, void *))a1, v3);
        return;
      case 4:
        CAppBackupListenerTelemetry::Info<unsigned short const (&)[30]>((__int64)a1);
        winrt::Windows::Internal::Shell::implementation::SetLastAppBackupListenerStartTimeForStateCapture(v5);
        *((_DWORD *)a1 + 8) = 819237446;
        *((_DWORD *)a1 + 9) = 1180684823;
        *((_DWORD *)a1 + 10) = -1649669200;
        *((_DWORD *)a1 + 11) = -1221696035;
        *((_QWORD *)a1 + 12) = 0LL;
        *((_DWORD *)a1 + 26) = 0;
        *((_QWORD *)a1 + 14) = 0LL;
        *((_QWORD *)a1 + 15) = 0LL;
        Instance_0 = CoCreateInstance_0(
                       (const IID *const)a1 + 2,
                       0LL,
                       1u,
                       &winrt::impl::guid_v<IIdentityStore2>,
                       (LPVOID *)a1 + 12);
        winrt::check_hresult((signed int *)a1 + 32, Instance_0, (unsigned int *)a1 + 26);
        v7 = *((_QWORD *)a1 + 12);
        *((_QWORD *)a1 + 6) = v7;
        v8 = a1 + 56;
        *((_DWORD *)a1 + 14) = 0;
        v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v7 + 48LL))(*((_QWORD *)a1 + 12), a1 + 56);
        v10 = retaddr;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            247LL,
            (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
            (const char *)(unsigned int)v9,
            ppv);
        }
        v11 = (int *)(a1 + 60);
        *((_DWORD *)a1 + 15) = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        if ( *v8 == 1 || *v8 == 2 )
        {
          v12 = 1;
          *v11 = 4;
        }
        else
        {
          v15 = LsaLookupUserAccountType(0LL, (__int64)(a1 + 60)) | 0x10000000;
          v10 = retaddr;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              263LL,
              (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
              (const char *)(unsigned int)v15,
              ppv);
          }
          if ( *v11 == 5 )
          {
            v13 = 1;
          }
          else if ( *v11 == 2 || *v11 == 3 )
          {
            v16 = a1 + 64;
            *((_QWORD *)a1 + 8) = 0LL;
            *((_QWORD *)a1 + 9) = a1 + 64;
            *((_QWORD *)a1 + 10) = 0LL;
            a1[88] = 1;
            JoinInfo = DsrGetJoinInfo(0LL);
            if ( JoinInfo >= 0 )
            {
              v18 = 1;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                276LL,
                (__int64)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
                (const char *)(unsigned int)JoinInfo);
              v18 = 0;
            }
            wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>>>((__int64)(a1 + 72));
            if ( v18 )
            {
              if ( !*v16 || (v14 = 1, !*(_DWORD *)*v16) )
              {
                v14 = 0;
              }
            }
            wil::details::unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DSREG_JOIN_INFO *,void (*)(_DSREG_JOIN_INFO *),&void DsrFreeJoinInfo(_DSREG_JOIN_INFO *),wistd::integral_constant<unsigned __int64,0>,_DSREG_JOIN_INFO *,_DSREG_JOIN_INFO *,0,std::nullptr_t>>((__int64 *)a1 + 8);
            v13 = 0;
          }
        }
        LOBYTE(v10) = v12;
        winrt::Windows::Internal::Shell::implementation::SetIsMSARegKeyForStateCapture(v10);
        LOBYTE(v19) = v14;
        winrt::Windows::Internal::Shell::implementation::SetIsHybridRegKeyForStateCapture(v19);
        winrt::Windows::Internal::Shell::implementation::SetAppListBackupAccountTypeRegKeyForStateCapture(*v11);
        if ( v12 || v13 || v14 )
        {
          v20 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)*((_QWORD *)a1 + 19);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::BuildRegistryKeyMap(v20);
          if ( *((_QWORD *)v20 + 12) )
          {
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterPackageListeners(v20);
          }
          else
          {
            CAppBackupListenerTelemetry::NullAlloc_Error<unsigned short const (&)[65]>(v21);
          }
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterRegistryWatchers(v20);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterUTMListeners(v20);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_OptimizationsInApplistBackup>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OptimizationsInApplistBackup>::GetImpl'::`2'::impl) )
          {
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::TriggerCompatBackupIfUserJsonImpacted(v22);
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterCompatJsonWriteTimeRegistryWatcher((wil::details::registry_watcher_state **)v20);
          }
          else
          {
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart(v20);
            winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterCompatFileWatcher(v20);
          }
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterDeveloperModeRegistryWatcher((wil::details::registry_watcher_state **)v20);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterUserIntentRegistryWatcher((wil::details::registry_watcher_state **)v20);
        }
        if ( *((_QWORD *)a1 + 12) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 6);
        }
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
        }
        goto LABEL_40;
      case 5:
        v4 = (__int64 *)(a1 + 16);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v4);
        }
LABEL_40:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0xA0);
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
