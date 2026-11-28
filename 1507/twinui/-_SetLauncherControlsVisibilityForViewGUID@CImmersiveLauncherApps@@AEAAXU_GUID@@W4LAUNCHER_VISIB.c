/*
 * XREFs of ?_SetLauncherControlsVisibilityForViewGUID@CImmersiveLauncherApps@@AEAAXU_GUID@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x1802953E0
 * Callers:
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x180295244 (-_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBIL.c)
 */

void __fastcall CImmersiveLauncherApps::_SetLauncherControlsVisibilityForViewGUID(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD v4[12]; // [rsp+20h] [rbp-88h] BYREF

  v2 = *(_QWORD *)(a1 + 600);
  if ( v2 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 600), a2, v4) >= 0 )
      CImmersiveLauncherApps::_SetLauncherControlsVisibilityForView(a1, v4, 0);
  }
}
