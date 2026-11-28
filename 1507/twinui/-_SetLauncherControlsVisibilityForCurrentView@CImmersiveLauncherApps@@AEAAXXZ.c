/*
 * XREFs of ?_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802951B4
 * Callers:
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8 (-_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x180295244 (-_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBIL.c)
 */

void __fastcall CImmersiveLauncherApps::_SetLauncherControlsVisibilityForCurrentView(CImmersiveLauncherApps *this)
{
  __int64 v1; // rsi
  _BYTE v3[96]; // [rsp+20h] [rbp-78h] BYREF

  v1 = *((_QWORD *)this + 75);
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v1 + 48LL))(*((_QWORD *)this + 75), v3) >= 0 )
      CImmersiveLauncherApps::_SetLauncherControlsVisibilityForView(this, v3, 1LL);
  }
}
