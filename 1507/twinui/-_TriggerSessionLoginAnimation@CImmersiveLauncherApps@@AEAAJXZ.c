/*
 * XREFs of ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8
 * Callers:
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C (-_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 *     ?_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802951B4 (-_SetLauncherControlsVisibilityForCurrentView@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ @ 0x18029611C (-_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296414 (-_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_TriggerSessionLoginAnimation(CImmersiveLauncherApps *this)
{
  __int64 result; // rax

  if ( CImmersiveLauncherApps::_InScenario((__int64)this, 8u) )
    return 0LL;
  *((_BYTE *)this + 796) = 1;
  if ( CImmersiveLauncherApps::_IsCurrentView(this, &VIEW_GUID_START) )
    result = CImmersiveLauncherApps::_TriggerSessionLoginAnimationForStart(this);
  else
    result = CImmersiveLauncherApps::_TriggerSessionLoginAnimationForAllApps(this);
  if ( (int)result < 0 )
  {
    CImmersiveLauncherApps::_SetLauncherControlsVisibilityForCurrentView(this);
    CImmersiveLauncherApps::_NotifyHostedControls((__int64)this, 3);
    result = 0LL;
  }
  *((_BYTE *)this + 824) = 1;
  return result;
}
