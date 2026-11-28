/*
 * XREFs of ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4
 * Callers:
 *     ?CanScenarioStop@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x18028D990 (-CanScenarioStop@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z.c)
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802906D0 (-OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180290840 (-OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z.c)
 *     ?ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ @ 0x1802918B0 (-ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802924E8 (-_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z @ 0x180295470 (-_SetupHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@AEBU2@@Z.c)
 *     ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8 (-_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 *     ?_UpdateViewChangeState@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@0@Z @ 0x180296FD0 (-_UpdateViewChangeState@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CImmersiveLauncherApps::_InScenario(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 640);
  v4 = 0;
  (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 72LL))(v2, a2, &v4);
  return v4 != 0;
}
