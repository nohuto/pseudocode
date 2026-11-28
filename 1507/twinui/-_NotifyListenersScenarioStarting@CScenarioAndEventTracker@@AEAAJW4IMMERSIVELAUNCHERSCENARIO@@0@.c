/*
 * XREFs of ?_NotifyListenersScenarioStarting@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180579B00
 * Callers:
 *     ?_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTEDACTION@@@Z @ 0x180579C7C (-_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTE.c)
 * Callees:
 *     ?OnScenarioStarting@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x1805794A0 (-OnScenarioStarting@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_NotifyListenersScenarioStarting(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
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
    v8 = CScenarioAndEventListener::OnScenarioStarting(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v5--), a2, a3);
    v3 = v8;
  }
  while ( v8 >= 0 );
  return v3;
}
