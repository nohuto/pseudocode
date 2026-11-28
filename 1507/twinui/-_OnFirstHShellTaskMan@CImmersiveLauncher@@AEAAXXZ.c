/*
 * XREFs of ?_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ @ 0x180111028
 * Callers:
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?IsLauncherVisible@PerSessionState@@YA_N_N@Z @ 0x1800F34AC (-IsLauncherVisible@PerSessionState@@YA_N_N@Z.c)
 *     ?GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z @ 0x1801365B8 (-GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z.c)
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 *     ?_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ @ 0x18028A8E8 (-_PublishLauncherVisibilityState@CImmersiveLauncher@@AEBAXXZ.c)
 */

void __fastcall CImmersiveLauncher::_OnFirstHShellTaskMan(CImmersiveLauncher *this)
{
  char SettingValue; // bl
  PerSessionState *v3; // rcx
  PerSessionState *v4; // rcx
  char IsLauncherVisible; // bl

  SettingValue = SettingsCacheHelpers::GetSettingValue(*((_QWORD *)this + 1));
  if ( PerSessionState::HasLoginCompleted(v3) )
  {
    LOBYTE(v4) = SettingValue == 0;
    IsLauncherVisible = PerSessionState::IsLauncherVisible(v4);
    if ( !IsLauncherVisible )
      return;
    CImmersiveLauncher::_PublishLauncherVisibilityState(this);
  }
  else
  {
    if ( !SettingValue )
    {
LABEL_8:
      CImmersiveLauncher::ShowStartView((char *)this + 16, 1LL);
      return;
    }
    IsLauncherVisible = 0;
  }
  if ( IsLauncherVisible )
    goto LABEL_8;
}
