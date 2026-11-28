/*
 * XREFs of ?StartScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4ALREADYSTARTEDACTION@@@Z @ 0x180579860
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessScenarioActionQueue@CScenarioAndEventTracker@@AEAAXXZ @ 0x180129FA0 (-_ProcessScenarioActionQueue@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTEDACTION@@@Z @ 0x180579C7C (-_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTE.c)
 */

__int64 __fastcall CScenarioAndEventTracker::StartScenario(__int64 a1, unsigned int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  *(_BYTE *)(a1 + 169) = 1;
  CScenarioAndEventTracker::_StartScenarioImpl(a1, a2, 0xFFFFFFFFLL, a3);
  CScenarioAndEventTracker::_ProcessScenarioActionQueue((CScenarioAndEventTracker *)a1);
  *(_BYTE *)(a1 + 169) = 0;
  LeaveCriticalSection(v3);
  return 0LL;
}
