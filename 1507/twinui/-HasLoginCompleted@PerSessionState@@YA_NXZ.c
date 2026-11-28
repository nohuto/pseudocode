/*
 * XREFs of ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC
 * Callers:
 *     ?OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ @ 0x1800B3D90 (-OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ.c)
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800B3DB0 (-HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ.c)
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800B47A0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 *     ?_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ @ 0x180111028 (-_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ.c)
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?OnFirstSignAnimationFinished@CImmersiveLauncher@@UEAAJXZ @ 0x180111F40 (-OnFirstSignAnimationFinished@CImmersiveLauncher@@UEAAJXZ.c)
 *     ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180138E60 (-s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 *     ?s_LauncherDesktopSwitchEventProc@CImmersiveLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x18028B2D0 (-s_LauncherDesktopSwitchEventProc@CImmersiveLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@.c)
 *     ?OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802906D0 (-OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     ?_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ @ 0x1800F08FC (-_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ.c)
 *     PerSessionState::_DoesSessionKeyExist @ 0x1800F0994 (PerSessionState--_DoesSessionKeyExist.c)
 */

char __fastcall PerSessionState::HasLoginCompleted(PerSessionState *this)
{
  char result; // al

  result = byte_180730289;
  if ( !byte_180730289 )
  {
    result = PerSessionState::_HasDesktopSwitchCompleted(this)
          && !(unsigned __int8)PerSessionState::_DoesSessionKeyExist(L"FSIAInProgress");
    byte_180730289 = result;
  }
  return result;
}
