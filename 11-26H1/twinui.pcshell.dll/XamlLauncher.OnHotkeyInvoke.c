/*
 * XREFs of ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callers:
 *     ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration____Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs_::_)(Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs___lambda_8e75d5ceee8df6aa2550c5605f7c9f99___1_Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration___Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs_::Invoke
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?Create@LowLatencyAction@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?TriggerBoost@?$consume_WindowsUdk_UI_Shell_ILowLatencyAction@UILowLatencyAction@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4BoostType@Shell@UI@WindowsUdk@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XamlLauncher::OnHotkeyInvoke(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 376);
  if ( !v4 )
  {
    return 2147943568LL;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4) )
  {
    v6 = XamlLauncher::Dismiss(a1 + 24, 1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2232LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  else
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"XamlLauncher.OnHotkeyInvoke");
    winrt::WindowsUdk::UI::Shell::LowLatencyAction::Create((const struct winrt::param::hstring *)&v11, (__int64)v8);
    v10 = 3;
    winrt::impl::consume_WindowsUdk_UI_Shell_ILowLatencyAction<winrt::WindowsUdk::UI::Shell::ILowLatencyAction>::TriggerBoost(
      &v11,
      &v10);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
    if ( *(_BYTE *)(a1 + 353) )
    {
      *(_BYTE *)(a1 + 353) = 0;
      XamlLauncher::HandleInitialHShellEvent((XamlLauncher *)a1);
    }
    else
    {
      XamlLauncher::ShowStartView(a1 + 24, 1u, a2);
    }
  }
  return 0LL;
}
