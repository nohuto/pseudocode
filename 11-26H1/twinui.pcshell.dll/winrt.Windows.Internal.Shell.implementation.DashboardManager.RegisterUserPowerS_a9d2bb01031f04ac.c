/*
 * XREFs of ?RegisterUserPowerSessionNotifications@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?subscribe_to_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::RegisterUserPowerSessionNotifications(
        HPOWERNOTIFY *this)
{
  DWORD v1; // eax
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Recipient[1] = this;
  Recipient[0] = winrt::Windows::Internal::Shell::implementation::DashboardManager::PowerChangeCallback;
  v1 = PowerRegisterSuspendResumeNotification(2u, Recipient, this + 28);
  if ( v1 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             1366LL,
             (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
             (const char *)v1);
  }
  else
  {
    return 0LL;
  }
}
