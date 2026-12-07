/*
 * XREFs of ?StartToFindInStartAnimationCompleted@XamlLauncherState@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 */

void __fastcall XamlLauncherState::StartToFindInStartAnimationCompleted(XamlLauncherState *this)
{
  XamlLauncherState *v1; // rcx

  v1 = (XamlLauncherState *)((char *)this - 24);
  if ( *((_DWORD *)v1 + 16) == 12 )
  {
    XamlLauncherState::OnCortanaTransitionRequested(v1, 0LL, 0LL);
  }
}
