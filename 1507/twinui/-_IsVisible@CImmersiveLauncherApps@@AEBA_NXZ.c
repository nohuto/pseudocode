/*
 * XREFs of ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68
 * Callers:
 *     ?HandleMessage@CImmersiveLauncherApps@@UEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z @ 0x18028E120 (-HandleMessage@CImmersiveLauncherApps@@UEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z.c)
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802906D0 (-OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180290840 (-OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z.c)
 *     ?ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ @ 0x1802918B0 (-ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180291C30 (-ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802922F8 (-_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x18029409C (-_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x1802950A4 (-_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z @ 0x180295470 (-_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z.c)
 *     ?_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ @ 0x180295FE4 (-_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImmersiveLauncherApps::_IsVisible(CImmersiveLauncherApps *this)
{
  __int64 v1; // rsi
  char v2; // di
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 78);
  v2 = 0;
  v4 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 80LL))(v1, &v4);
    return v4 != 0;
  }
  return v2;
}
