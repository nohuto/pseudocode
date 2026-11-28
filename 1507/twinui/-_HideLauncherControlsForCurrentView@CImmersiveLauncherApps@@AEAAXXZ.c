/*
 * XREFs of ?_HideLauncherControlsForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292FB4
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x180295244 (-_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBIL.c)
 */

void __fastcall CImmersiveLauncherApps::_HideLauncherControlsForCurrentView(CImmersiveLauncherApps *this)
{
  __int64 v1; // rsi
  _BYTE v3[96]; // [rsp+20h] [rbp-78h] BYREF

  v1 = *((_QWORD *)this + 75);
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v1 + 48LL))(*((_QWORD *)this + 75), v3) >= 0 )
      CImmersiveLauncherApps::_SetLauncherControlsVisibilityForView(this, v3, 0LL);
  }
}
