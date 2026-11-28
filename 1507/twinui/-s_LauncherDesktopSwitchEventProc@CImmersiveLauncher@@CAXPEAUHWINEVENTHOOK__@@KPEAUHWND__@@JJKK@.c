/*
 * XREFs of ?s_LauncherDesktopSwitchEventProc@CImmersiveLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x18028B2D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ @ 0x1800F0944 (-IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncher::s_LauncherDesktopSwitchEventProc(PerSessionState *a1, int a2, HWND a3)
{
  PerSessionState *v4; // rcx
  __int64 v5; // rdi

  if ( a2 == 32 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_DesktopSwitchCallback);
    if ( PerSessionState::IsCurrentThreadOnInputDesktop(a1)
      && PerSessionState::HasLoginCompleted(v4)
      && CImmersiveLauncher::s_pLauncher )
    {
      v5 = *((_QWORD *)CImmersiveLauncher::s_pLauncher + 20);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, 0LL, 0LL);
        UnhookWinEvent((HWINEVENTHOOK)a1);
      }
    }
  }
}
