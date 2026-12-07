/*
 * XREFs of ?IsSearchDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 * Callers:
 *     ?BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?Hide@XamlLauncherState@@UEAAJXZ
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ
 *     ?IsFindInStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?IsTaskbarSearchVisible@XamlLauncherState@@UEAA_NXZ
 *     ?OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Z
 *     ?OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?IsFullscreenCXHRunning@@YA_NXZ
 */

char __fastcall XamlLauncherState::IsSearchDisabledByPolicy(XamlLauncherState *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 1081) || *((_BYTE *)this + 1087) || IsFullscreenCXHRunning() )
  {
    return 1;
  }
  return v1;
}
