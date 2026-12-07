/*
 * XREFs of ?ToggleFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4LaunchSource@MeetAndChatTelemetry@@@Z
 * Callers:
 *     ?OnMessage@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAJI_K_J@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?HideMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@@Z
 *     ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ToggleFlyoutVisibility(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *a1)
{
  __int64 (__fastcall **v2)(_QWORD, __int64); // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v3; // [rsp+28h] [rbp-10h]
  __int64 *v4; // [rsp+50h] [rbp+18h] BYREF

  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView((__int64)a1, &v2);
  if ( (*((unsigned __int8 (__fastcall **)(__int64 (__fastcall **)(_QWORD, __int64)))*v2 + 1))(v2) )
  {
    winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::HideMACFlyout(a1, 0LL);
  }
  else
  {
    v4 = 0LL;
    winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ShowMACFlyout((__int64)a1, &v4, 2);
  }
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
