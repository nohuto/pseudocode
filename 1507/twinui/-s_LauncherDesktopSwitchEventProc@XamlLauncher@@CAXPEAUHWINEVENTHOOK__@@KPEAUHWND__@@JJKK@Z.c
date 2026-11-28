/*
 * XREFs of ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180138E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Signal@CLauncherLoginEvent@@SAXXZ @ 0x1800BAAD0 (-Signal@CLauncherLoginEvent@@SAXXZ.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ @ 0x1800F0944 (-IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ.c)
 */

void __fastcall XamlLauncher::s_LauncherDesktopSwitchEventProc(PerSessionState *a1, int a2, HWND a3)
{
  PerSessionState *v4; // rcx

  if ( a2 == 32 && PerSessionState::IsCurrentThreadOnInputDesktop(a1) && PerSessionState::HasLoginCompleted(v4) )
  {
    if ( XamlLauncher::s_pLauncher )
    {
      CLauncherLoginEvent::Signal();
      UnhookWinEvent((HWINEVENTHOOK)a1);
    }
  }
}
