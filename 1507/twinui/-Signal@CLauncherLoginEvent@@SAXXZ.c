/*
 * XREFs of ?Signal@CLauncherLoginEvent@@SAXXZ @ 0x1800BAAD0
 * Callers:
 *     ?OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ @ 0x1800B3D90 (-OnFirstSignAnimationFinished@XamlLauncher@@UEAAJXZ.c)
 *     ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180138E60 (-s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     <none>
 */

void CLauncherLoginEvent::Signal(void)
{
  HANDLE EventW; // rax

  if ( !CLauncherLoginEvent::s_hEvent )
  {
    EventW = CreateEventW(0LL, 1, 1, L"ShellLauncherLoginEvent");
    CLauncherLoginEvent::s_hEvent = EventW;
    if ( EventW )
      SetEvent(EventW);
  }
}
