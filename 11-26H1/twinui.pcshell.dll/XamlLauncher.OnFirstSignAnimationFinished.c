/*
 * XREFs of ?OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 */

__int64 __fastcall XamlLauncher::OnFirstSignAnimationFinished(XamlLauncher *this)
{
  HANDLE EventW; // rax

  if ( PerSessionState::HasLoginCompleted(this) )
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
  }
  return 0LL;
}
