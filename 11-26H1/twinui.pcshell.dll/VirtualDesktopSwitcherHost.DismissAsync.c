/*
 * XREFs of ?DismissAsync@VirtualDesktopSwitcherHost@@AEAA?AUfire_and_forget@winrt@@W4VIRTUAL_DESKTOP_SWITCHER_HIDE_DETAILS@@@Z
 * Callers:
 *     ?DisplaySettingsChange@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?Hide@VirtualDesktopSwitcherHost@@UEAAJW4VIRTUAL_DESKTOP_SWITCHER_HIDE_DETAILS@@@Z
 *     ?MonitorAdded@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_eba64241e9b90ff96c214d869f8d7087___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     VirtualDesktopSwitcherHost::DismissAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall VirtualDesktopSwitcherHost::DismissAsync(__int64 a1, _BYTE *a2, int a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(80LL);
  v7[7] = a1;
  *((_DWORD *)v7 + 16) = a3;
  *v7 = VirtualDesktopSwitcherHost::DismissAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 48) = 0;
  VirtualDesktopSwitcherHost::DismissAsync__ResumeCoro_1((__int64)v7);
  return a2;
}
