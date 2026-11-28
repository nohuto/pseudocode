/*
 * XREFs of ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802906D0 (-OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ @ 0x1802918B0 (-ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802922F8 (-_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8 (-_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImmersiveLauncherApps::_IsCurrentView(CImmersiveLauncherApps *this, const struct _GUID *a2)
{
  __int64 v2; // r14
  char v3; // di
  __int64 v5; // rax
  _QWORD v7[12]; // [rsp+20h] [rbp-78h] BYREF

  v2 = *((_QWORD *)this + 75);
  v3 = 0;
  if ( v2 && (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v2 + 48LL))(*((_QWORD *)this + 75), v7) >= 0 )
  {
    v5 = v7[0] - *(_QWORD *)&a2->Data1;
    if ( v7[0] == *(_QWORD *)&a2->Data1 )
      v5 = v7[1] - *(_QWORD *)a2->Data4;
    if ( !v5 )
      return 1;
  }
  return v3;
}
