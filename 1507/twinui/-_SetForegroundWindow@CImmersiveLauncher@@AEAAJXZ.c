/*
 * XREFs of ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ @ 0x18028AD14
 * Callers:
 *     ?OnScenarioStopped@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180289300 (-OnScenarioStopped@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?SetForeground@CImmersiveLauncher@@UEAAJXZ @ 0x180289610 (-SetForeground@CImmersiveLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z @ 0x18028A098 (-_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z.c)
 *     ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJQEAUHWND__@@@Z @ 0x18028ACCC (-_SetForegroundWindow@CImmersiveLauncher@@AEAAJQEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_SetForegroundWindow(CImmersiveLauncher *this)
{
  __int64 result; // rax
  CImmersiveLauncher *v2; // rcx
  HWND v3; // [rsp+38h] [rbp+10h] BYREF

  result = CImmersiveLauncher::_GetHwnd(this, &v3);
  if ( (int)result >= 0 )
    return CImmersiveLauncher::_SetForegroundWindow(v2, v3);
  return result;
}
