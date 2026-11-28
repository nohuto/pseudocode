/*
 * XREFs of ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8
 * Callers:
 *     ?OnHiding@CImmersiveLauncherApps@@UEAAJXZ @ 0x18028F690 (-OnHiding@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180290840 (-OnShowing@CImmersiveLauncherApps@@UEAAJUtagRECT@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z.c)
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x18029409C (-_OnAnimationComplete@CImmersiveLauncherApps@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@.c)
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8 (-_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_UNKNOWN **__fastcall CImmersiveLauncherApps::_NotifyHostedControls(__int64 a1, int a2)
{
  _UNKNOWN **result; // rax
  _QWORD *v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = (_QWORD *)(a1 + 544);
  v5 = 7LL;
  do
  {
    v6 = *v4;
    if ( *v4 )
    {
      if ( a2 )
      {
        switch ( a2 )
        {
          case 1:
            result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 64LL))(*v4);
            break;
          case 2:
            result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 24LL))(*v4);
            break;
          case 3:
            result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*v4);
            break;
          case 4:
            result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 32LL))(*v4);
            break;
          case 5:
            result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 48LL))(*v4);
            break;
        }
      }
      else
      {
        result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 56LL))(*v4);
      }
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  return result;
}
