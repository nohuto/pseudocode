/*
 * XREFs of ?_TraceLauncherShowStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A914
 * Callers:
 *     ?_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057A9C4 (-_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherShowStart(CScenarioAndEventTracker *this)
{
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 64LL))(*((_QWORD *)this + 15)) == 1
    && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Launcher_Show_FromImmersiveMode_Start);
  }
}
