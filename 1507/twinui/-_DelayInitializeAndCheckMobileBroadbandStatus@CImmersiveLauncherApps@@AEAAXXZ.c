/*
 * XREFs of ?_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802924E8
 * Callers:
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x18029409C (-_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@.c)
 * Callees:
 *     ?_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802922F8 (-_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292520 (-_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_DelayInitializeAndCheckMobileBroadbandStatus(CImmersiveLauncherApps *this)
{
  if ( !(unsigned __int8)CImmersiveLauncherApps::_InScenario(this, 8LL)
    && (int)CImmersiveLauncherApps::_DelayInitializeIfNecessary(this) >= 0 )
  {
    CImmersiveLauncherApps::_CheckMobileBroadbandStatus(this);
  }
}
