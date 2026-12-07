/*
 * XREFs of ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@AEBUAPP_LOCAL_DEVICE_ID@@W4SystemButtons@Gaming@Internal@Windows@@W4GamepadButtonEventKind@@@Z
 * Callers:
 *     ?HandleNexusButtonEvent@GamingOverlayExperienceManager@@AEAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z
 *     ?HandleShareButtonEvent@GamingOverlayExperienceManager@@AEAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z
 *     ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 *     ?OnShortPressTimer@GamingOverlayExperienceManager@@AEAAXUThreadPoolTimer@Threading@System@Windows@winrt@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     GamingOverlayExperienceManager::SendGamepadCommand$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall GamingOverlayExperienceManager::SendGamepadCommand(__int64 a1, _BYTE *a2, __int64 a3, int a4, int a5)
{
  _QWORD *v10; // [rsp+20h] [rbp-28h]

  v10 = operator new(272LL);
  v10[31] = a1;
  v10[32] = a3;
  *((_DWORD *)v10 + 66) = a4;
  *((_DWORD *)v10 + 67) = a5;
  *v10 = GamingOverlayExperienceManager::SendGamepadCommand__ResumeCoro_1;
  *((_DWORD *)v10 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v10 + 240) = 0;
  GamingOverlayExperienceManager::SendGamepadCommand__ResumeCoro_1((char *)v10);
  return a2;
}
