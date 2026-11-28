/*
 * XREFs of ?_TraceLauncherDismissStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A75C
 * Callers:
 *     ?_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057A9C4 (-_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherDismissStart(CScenarioAndEventTracker *this)
{
  int v1; // eax
  const EVENT_DESCRIPTOR *v2; // rdx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 64LL))(*((_QWORD *)this + 15));
  if ( !v1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
      return;
    v2 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_Dismiss_Explicit_ToDesktop_Start;
    goto LABEL_7;
  }
  if ( v1 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
  {
    v2 = (const EVENT_DESCRIPTOR *)&PerfTrack_Launcher_Dismiss_Explicit_ToImmersiveMode_Start;
LABEL_7:
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v2);
  }
}
