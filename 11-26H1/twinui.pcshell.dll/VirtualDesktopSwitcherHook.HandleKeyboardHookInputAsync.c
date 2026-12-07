/*
 * XREFs of ?HandleKeyboardHookInputAsync@VirtualDesktopSwitcherHook@@CA?AUfire_and_forget@winrt@@G@Z
 * Callers:
 *     ?VirtualDesktopSwitcherHostHookProc@VirtualDesktopSwitcherHook@@CA_JH_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
char __fastcall VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync(__int16 a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  _WORD *v5; // [rsp+48h] [rbp+10h]

  v5 = operator new(80LL);
  v5[33] = a1;
  *(_QWORD *)v5 = VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *((_BYTE *)v5 + 64) = 0;
  VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__ResumeCoro_1((__int64 *)v5, 0LL, v2, v3);
  return 0;
}
