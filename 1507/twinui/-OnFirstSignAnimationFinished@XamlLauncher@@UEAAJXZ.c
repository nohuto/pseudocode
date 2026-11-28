/*
 * XREFs of ?OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ @ 0x1800B3D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Signal@CLauncherLoginEvent@@SAXXZ @ 0x1800BAAD0 (-Signal@CLauncherLoginEvent@@SAXXZ.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 */

__int64 __fastcall XamlLauncher::OnFirstSignAnimationFinished(XamlLauncher *this)
{
  if ( PerSessionState::HasLoginCompleted(this) )
    CLauncherLoginEvent::Signal();
  return 0LL;
}
