/*
 * XREFs of ?_IsDefaultView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293CF4
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z @ 0x180290A00 (-OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?ShowPersonalizeUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291920 (-ShowPersonalizeUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImmersiveLauncherApps::_IsDefaultView(CImmersiveLauncherApps *this, const struct _GUID *a2)
{
  __int64 v2; // rsi
  char v3; // di

  v2 = *((_QWORD *)this + 75);
  v3 = 0;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(_QWORD, const struct _GUID *))(*(_QWORD *)v2 + 32LL))(
             *((_QWORD *)this + 75),
             a2) != 0;
  return v3;
}
