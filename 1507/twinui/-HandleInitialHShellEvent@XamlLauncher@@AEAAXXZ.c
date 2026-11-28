/*
 * XREFs of ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800B3DB0
 * Callers:
 *     ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z @ 0x1800673C0 (-OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z @ 0x18001AF8C (-PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z.c)
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B2E0 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800EE83C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?IsLauncherVisible@PerSessionState@@YA_N_N@Z @ 0x1800F34AC (-IsLauncherVisible@PerSessionState@@YA_N_N@Z.c)
 */

void __fastcall XamlLauncher::HandleInitialHShellEvent(XamlLauncher *this)
{
  bool v2; // bl
  PerSessionState *v3; // rcx
  bool v4; // dl
  PerSessionState *v5; // rcx
  bool IsLauncherVisible; // bl

  v2 = !TabletModeHelpers::IsTabletMode(this);
  if ( !PerSessionState::HasLoginCompleted(v3) )
  {
    if ( !v2 )
      goto LABEL_8;
    IsLauncherVisible = 0;
LABEL_4:
    if ( !IsLauncherVisible )
      return;
LABEL_8:
    XamlLauncher::ShowStartView((__int64)this + 16, 1u, 4u);
    return;
  }
  LOBYTE(v5) = !v2;
  IsLauncherVisible = PerSessionState::IsLauncherVisible(v5, v4);
  if ( IsLauncherVisible )
  {
    XamlLauncher::PublishLauncherVisibilityState(this, 0);
    goto LABEL_4;
  }
}
