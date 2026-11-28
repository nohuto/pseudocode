/*
 * XREFs of ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0
 * Callers:
 *     ?Hide@CImmersiveLauncherApps@@UEAAJXZ @ 0x18028E380 (-Hide@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180291C30 (-ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180294A64 (-_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ @ 0x18029611C (-_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296414 (-_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z @ 0x18028DE30 (-GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z @ 0x180296654 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_UpdateAccentBackground(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v5; // r9d
  __int64 result; // rax
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v5 = 217;
  v10 = 217;
  if ( !a2 )
  {
    result = CImmersiveLauncherApps::GetCurrentAccentBackground((CImmersiveLauncherApps *)(a1 + 120), &v10);
    if ( (int)result < 0 )
      return result;
    v5 = v10;
  }
  return CImmersiveLauncherApps::_UpdateAccentBackground(a1, a2, a3, v5, a4);
}
