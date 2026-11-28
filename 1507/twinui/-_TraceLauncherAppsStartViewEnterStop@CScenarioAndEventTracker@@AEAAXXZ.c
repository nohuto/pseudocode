/*
 * XREFs of ?_TraceLauncherAppsStartViewEnterStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A260
 * Callers:
 *     ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8 (-_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherAppsStartViewEnterStop(CScenarioAndEventTracker *this)
{
  __int64 v1; // rdx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rax
  _DWORD v6[10]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 16);
  v3 = *(_DWORD *)(v1 + 600);
  v6[0] = 16;
  v6[2] = v3;
  v6[1] = 1;
  v4 = *(_DWORD *)(v1 + 604);
  v6[4] = 16;
  v6[6] = v4;
  v6[5] = 1;
  WinSqmAddToStreamEx(0LL, 7457LL, 2LL, v6, 0);
  v5 = *((_QWORD *)this + 16);
  if ( *(_DWORD *)(v5 + 600) == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &PerfTrack_DesktopToLauncherTransition_Stop,
      *(_DWORD *)(v5 + 592));
}
