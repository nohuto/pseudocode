/*
 * XREFs of ?_NotifyListenersScenarioStopping@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180579B6C
 * Callers:
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 * Callees:
 *     ?OnScenarioStopping@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1805795E0 (-OnScenarioStopping@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_NotifyListenersScenarioStopping(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rbx
  int v8; // eax

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 144) - 1;
  do
  {
    if ( v5 < 0 )
      break;
    v8 = CScenarioAndEventListener::OnScenarioStopping(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v5--), a2, a3, 0xEu);
    v3 = v8;
  }
  while ( v8 >= 0 );
  return v3;
}
