/*
 * XREFs of ?_NotifyListenersCanScenarioStop@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x180579A00
 * Callers:
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 * Callees:
 *     ?CanScenarioStop@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x180579160 (-CanScenarioStop@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_NotifyListenersCanScenarioStop(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        __int64 a5)
{
  unsigned int v5; // r10d
  __int64 v6; // rbx
  bool v11; // di
  int CanScenarioStop; // eax

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 144) - 1;
  v11 = 1;
  do
  {
    if ( v6 < 0 || !v11 )
      break;
    CanScenarioStop = CScenarioAndEventListener::CanScenarioStop(
                        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v6),
                        a2,
                        a3,
                        (__int64)a4,
                        a5);
    v5 = CanScenarioStop;
    if ( CanScenarioStop >= 0 )
      v11 = *a4 != 0;
    --v6;
  }
  while ( CanScenarioStop >= 0 );
  return v5;
}
