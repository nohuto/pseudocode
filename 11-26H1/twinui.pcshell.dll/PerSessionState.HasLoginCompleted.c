/*
 * XREFs of ?HasLoginCompleted@PerSessionState@@YA_NXZ
 * Callers:
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ
 *     ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 *     ?OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 *     ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ?_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ
 *     PerSessionState::_DoesSessionKeyExist
 */

char __fastcall PerSessionState::HasLoginCompleted(PerSessionState *this)
{
  char result; // al

  result = byte_180931125;
  if ( !byte_180931125 )
  {
    result = PerSessionState::_HasDesktopSwitchCompleted(this)
          && !PerSessionState::_DoesSessionKeyExist(L"FSIAInProgress");
    byte_180931125 = result;
  }
  return result;
}
