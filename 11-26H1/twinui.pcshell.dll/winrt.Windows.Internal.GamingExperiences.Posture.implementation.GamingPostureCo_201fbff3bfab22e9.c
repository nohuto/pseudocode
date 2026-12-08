/*
 * XREFs of winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1
 * Callers:
 *     ?TryLaunchGamingAppAsync@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@67@UUri@967@@Z
 * Callees:
 *     ??$as@UIInspectable@Foundation@Windows@winrt@@@?$com_ptr@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@@winrt@@QEBA?A_PXZ
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVGamingOverlayExperienceManager@@Uhstring@4@U?$IMap@Uhstring@winrt@@U12@@Collections@234@@experimental@std@@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?ActivateApplicationByAumid@ApplicationActivation@Private@Activation@ApplicationModel@Windows@winrt@@SA@AEBUUser@System@56@AEBUhstring@param@6@1AEBUIApplicationActivationProperties@23456@@Z
 *     ?ActivateApplicationForContractByAumid@ApplicationActivation@Private@Activation@ApplicationModel@Windows@winrt@@SA@AEBUUser@System@56@AEBUhstring@param@6@1AEBUIInspectable@Foundation@56@AEBUIApplicationActivationProperties@23456@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@UUri@234@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?copy_to_abi@winrt@@YAXAEBUIUnknown@Foundation@Windows@1@AEAPEAX@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?HasGamingAppCapability@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NAEBUhstring@7@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11 #try_helpers=3
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rdi
  bool v2; // r12
  void *v3; // r8
  const struct winrt::impl::slim_source_location *v4; // rax
  __int64 *v5; // rcx
  int v6; // eax
  void **v7; // r8
  struct IUnknown *v8; // rax
  __int64 *v9; // r14
  int v10; // eax
  volatile signed __int32 **v11; // r15
  wil *v12; // rcx
  int v13; // eax
  const unsigned __int16 *v14; // rax
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-108h]
  _WORD *v17; // [rsp+38h] [rbp-F0h]
  __int64 *v18; // [rsp+40h] [rbp-E8h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v19; // [rsp+48h] [rbp-E0h]
  __int64 v20; // [rsp+50h] [rbp-D8h]
  __int64 *v21; // [rsp+58h] [rbp-D0h]
  _BYTE pExceptionObject[168]; // [rsp+80h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  struct winrt::Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties *v25; // [rsp+138h] [rbp+10h]
  volatile signed __int32 **v26; // [rsp+140h] [rbp+18h]
  __int64 *v27; // [rsp+148h] [rbp+20h]

  v1 = a1;
  v17 = (_WORD *)(a1 + 8);
  v2 = 1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_29;
    case 2:
      winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
        *(_QWORD *)(a1 + 456),
        (__int64 *)(a1 + 16));
      *(_QWORD *)(v1 + 368) = v1 - 112;
      *(_QWORD *)(v1 + 432) = v1 - 112;
      *(_BYTE *)(v1 + 24) = 0;
      if ( *(_DWORD *)(v1 - 112 + 96) == 2 )
      {
        v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(v1 + 400);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v17 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, (void (*)(void *, void *))v1, v3);
      return;
    case 4:
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 456) + 144LL) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 456) + 144LL));
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          825LL,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
          (const char *)(unsigned int)v6,
          v16);
      }
      *(_QWORD *)(v1 + 32) = 0LL;
      v18 = (__int64 *)(v1 + 16);
      if ( winrt::Windows::Foundation::operator==(
             (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v1 + 464),
             (_QWORD *)(v1 + 32)) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 48), L"windows.gaming:///home");
        v8 = (struct IUnknown *)winrt::Windows::Foundation::Uri::Uri(
                                  (winrt::Windows::Foundation::Uri *)(v1 + 40),
                                  (const struct winrt::param::hstring *)(v1 + 48));
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(v1 + 464), v8);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 40));
      }
      v21 = (__int64 *)(v1 + 80);
      *(_QWORD *)(v1 + 80) = 0LL;
      winrt::copy_to_abi((IUnknownVtbl **)(v1 + 464), (const struct IUnknown *)(v1 + 80), v7);
      v9 = (__int64 *)(v1 + 88);
      v27 = (__int64 *)(v1 + 88);
      *(_QWORD *)(v1 + 88) = 0LL;
      v20 = *(_QWORD *)(v1 + 80);
      *(_QWORD *)(v1 + 96) = v20;
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
              (void **)(v1 + 88),
              (IUnknown **)(v1 + 96));
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          838LL,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
          (const char *)(unsigned int)v10,
          v16);
      }
      v11 = (volatile signed __int32 **)(v1 + 104);
      v26 = (volatile signed __int32 **)(v1 + 104);
      winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureConfiguration::GamingAppAumid((winrt::hstring *)(v1 + 104));
      v19 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 112);
      *(_QWORD *)(v1 + 112) = 0LL;
      *(_QWORD *)(v1 + 128) = *(_QWORD *)(v1 + 104);
      try
      {
        if ( !winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::HasGamingAppCapability((const struct winrt::hstring *)(v1 + 128)) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            848LL,
            (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
            (const char *)0x800701C5LL,
            v16);
        }
        *(_QWORD *)(v1 + 160) = 0LL;
        v25 = (struct winrt::Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties *)winrt::com_ptr<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs>::as<winrt::Windows::Foundation::IInspectable>((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v1 + 88), (_QWORD *)(v1 + 168));
        winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 176), L"Windows.GamingApp");
        *(_QWORD *)(v1 + 208) = *v11;
        *(_QWORD *)(v1 + 240) = 0LL;
        winrt::Windows::ApplicationModel::Activation::Private::ApplicationActivation::ActivateApplicationForContractByAumid(
          (const struct winrt::Windows::System::User *)(v1 + 248),
          (const struct winrt::param::hstring *)(v1 + 240),
          (const struct winrt::param::hstring *)(v1 + 208),
          (const struct IInspectable *)(v1 + 176),
          v25,
          (__int64 *)(v1 + 160));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 248));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 240));
        if ( *(_QWORD *)(v1 + 168) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v1 + 168));
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 160));
      }
      catch ( ... )
      {
        *(_DWORD *)(a1 + 120) = wil::ResultFromCaughtException(v12);
        v14 = winrt::hstring::c_str((winrt::hstring *)(a1 + 104));
        *(_QWORD *)(v15 + 256) = v14;
        GamingPostureCoreTelemetryProvider::FailedToLaunchGamingAppForContract<unsigned short const *,long &>(
          (const WCHAR **)(v15 + 256),
          (int *)(v15 + 120));
        v1 = a1;
        v13 = *(_DWORD *)(a1 + 120);
        if ( v13 == -2144927148 || v13 == -2147023728 )
        {
          *(_QWORD *)(a1 + 264) = 0LL;
          *(_QWORD *)(a1 + 304) = 0LL;
          *(_QWORD *)(a1 + 272) = 0LL;
          v11 = v26;
          *(_QWORD *)(a1 + 312) = *v26;
          *(_QWORD *)(a1 + 344) = 0LL;
          winrt::Windows::ApplicationModel::Activation::Private::ApplicationActivation::ActivateApplicationByAumid(
            (const struct winrt::Windows::System::User *)(a1 + 352),
            (const struct winrt::param::hstring *)(a1 + 344),
            (const struct winrt::param::hstring *)(a1 + 312),
            (const struct winrt::Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties *)(a1 + 272),
            (_QWORD *)(a1 + 264));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 352));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 344));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 304));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 264));
          v2 = 1;
          v9 = v27;
        }
        else
        {
          v11 = v26;
          v9 = v27;
          v2 = *(_DWORD *)(a1 + 120) >= 0;
        }
      }
      *(_BYTE *)(v1 - 8) = v2;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v19);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v11);
      if ( *v9 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(v9);
      }
      if ( v20 )
      {
        winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(v21);
      }
      if ( *v18 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v18);
      }
      *(_QWORD *)(v1 + 392) = *(_QWORD *)(v1 + 368);
      *v17 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,winrt::Windows::Foundation::Uri>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(v1 + 392),
              0LL) )
      {
        goto LABEL_29;
      }
      return;
    case 5:
      v5 = (__int64 *)(a1 + 16);
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v5);
      }
LABEL_29:
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>(v1 - 112);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 464));
      if ( *(_WORD *)(v1 + 10) )
      {
        operator delete((void *)(v1 - 112), (const struct std::nothrow_t *)0x250);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
