/*
 * XREFs of ?_TraceLauncherAppsShowStart@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A1B8
 * Callers:
 *     ?_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057A9C4 (-_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherAppsShowStart(CScenarioAndEventTracker *this)
{
  int v1; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15));
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Apps_Show_Start, v1);
  }
}
