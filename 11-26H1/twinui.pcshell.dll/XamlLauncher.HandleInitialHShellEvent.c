/*
 * XREFs of ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ
 * Callers:
 *     ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 *     ?IsLauncherVisible@PerSessionState@@YA_N_N@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 */

void __fastcall XamlLauncher::HandleInitialHShellEvent(XamlLauncher *this)
{
  TabletModeHelpers *v2; // rcx
  bool v3; // bl
  __int64 v4; // rdx
  PerSessionState *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  TabletModeHelpers *v8; // rcx
  unsigned int v9; // r8d

  v3 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    || !TabletModeHelpers::IsTabletMode(v2);
  if ( PerSessionState::HasLoginCompleted(v2) )
  {
    LOBYTE(v5) = !v3;
    if ( !PerSessionState::IsLauncherVisible(v5, v4, v6, v7) )
    {
      return;
    }
    XamlLauncher::PublishLauncherVisibilityState(this, 0);
  }
  else if ( v3 )
  {
    return;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v9 = 0;
  }
  else
  {
    v9 = 4 * (unsigned __int8)TabletModeHelpers::IsTabletMode(v8);
  }
  XamlLauncher::ShowStartView((__int64)this + 24, 1u, v9);
}
