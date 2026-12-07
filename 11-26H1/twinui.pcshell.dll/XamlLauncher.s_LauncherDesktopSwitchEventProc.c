/*
 * XREFs of ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?DesktopSwitchObserved@StartWindowTelemetry@@SAXXZ
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ
 */

void __fastcall XamlLauncher::s_LauncherDesktopSwitchEventProc(
        PerSessionState *hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  PerSessionState *v5; // rcx
  HANDLE EventW; // rax
  __int64 v7; // rcx
  volatile signed __int32 **v8; // rcx

  if ( event == 32
    && PerSessionState::IsCurrentThreadOnInputDesktop(hWinEventHook)
    && PerSessionState::HasLoginCompleted(v5)
    && XamlLauncher::s_pLauncher )
  {
    if ( !CLauncherLoginEvent::s_hEvent )
    {
      EventW = CreateEventW(0LL, 1, 1, L"ShellLauncherLoginEvent");
      CLauncherLoginEvent::s_hEvent = EventW;
      if ( EventW )
      {
        SetEvent(EventW);
      }
    }
    UnhookWinEvent((HWINEVENTHOOK)hWinEventHook);
    StartWindowTelemetry::DesktopSwitchObserved(v7);
    v8 = (volatile signed __int32 **)XamlLauncher::s_pLauncher;
    *((_BYTE *)XamlLauncher::s_pLauncher + 357) = 1;
    XamlLauncher::ConsiderShowStartAutomatically(v8);
  }
}
