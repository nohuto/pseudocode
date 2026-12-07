/*
 * XREFs of CopilotHotkeyManager::LaunchHardwareKeySettings$_ResumeCoro$1
 * Callers:
 *     ?LaunchHardwareKeySettings@CopilotHotkeyManager@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 * Callees:
 *     ??$CoCreateInstance@VApplicationActivationManager@@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0FE@$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0FE@$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??$SettingsLaunched@AEA_N@CopilotHotkeyManagerTelemetry@@SAXAEA_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVGamingOverlayExperienceManager@@Uhstring@4@U?$IMap@Uhstring@winrt@@U12@@Collections@234@@experimental@std@@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID57832725@@@details@wil@@QEAA_NXZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@UUri@234@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::LaunchHardwareKeySettings__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  _QWORD *v3; // r15
  bool v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v12; // [rsp+98h] [rbp+20h]

  v1 = a1;
  v2 = a1 + 8;
  v12 = a1 + 8;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_6;
    case 2:
      try
      {
        v3 = (_QWORD *)(a1 + 16);
        wil::CoCreateInstance<ApplicationActivationManager,IApplicationActivationManager,wil::err_exception_policy>((LPVOID *)(a1 + 16));
        *(_DWORD *)(v1 + 24) = 0;
        v4 = (*(int (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v3 + 24LL))(
               *v3,
               L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
               L"page=SettingsPageDevicesKeyboard&target=SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoic"
                "e&invoke=true&internal=true",
               0LL,
               v1 + 24) >= 0;
        *(_BYTE *)(v1 + 12) = v4;
        CopilotHotkeyManagerTelemetry::SettingsLaunched<bool &>((char *)(v1 + 12));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID57832725>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID57832725>::GetImpl'::`2'::impl) )
        {
          v6 = *(_QWORD *)(v2 + 48);
          *(_DWORD *)(v1 + 28) = 2 * v4;
          *(_DWORD *)(v1 + 32) = *(_DWORD *)(v6 + 668);
          CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const (&)[84],unsigned int,unsigned int,_GUID &>(
            (int *)(v6 + 576),
            v5,
            (int *)(v1 + 32),
            (int *)(v1 + 28),
            (__int128 *)(v6 + 180));
        }
        *(_BYTE *)(v1 - 8) = v4;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(v1 + 16));
        v7 = v1;
      }
      catch ( ... )
      {
        *(_WORD *)(a1 + 8) = -1;
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,void>::unhandled_exception(a1 - 112);
        v7 = a1;
        v1 = a1;
        v2 = v12;
      }
      *(_QWORD *)(v1 + 40) = v7 - 112;
      *(_WORD *)v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,winrt::Windows::Foundation::Uri>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(v1 + 40),
              v7) )
      {
LABEL_6:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>(v1 - 112);
        if ( *(_WORD *)(v1 + 10) )
        {
          operator delete((void *)(v1 - 112), (const struct std::nothrow_t *)0xB0);
        }
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
