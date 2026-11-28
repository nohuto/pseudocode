/*
 * XREFs of ?TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z @ 0x18012A040
 * Callers:
 *     ?OnFirstSignAnimationFinished@CImmersiveLauncher@@UEAAJXZ @ 0x180111F40 (-OnFirstSignAnimationFinished@CImmersiveLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?_ProcessScenarioActionQueue@CScenarioAndEventTracker@@AEAAXXZ @ 0x180129FA0 (-_ProcessScenarioActionQueue@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 *     ?_EnqueueScenarioAction@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4SCENARIOACTION@1@@Z @ 0x180579960 (-_EnqueueScenarioAction@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4SCENARIOAC.c)
 */

__int64 __fastcall CScenarioAndEventTracker::TryStopScenario(__int64 a1, unsigned int a2, int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  if ( !a3 && *(_BYTE *)(a1 + 169) )
  {
    CScenarioAndEventTracker::_EnqueueScenarioAction(a1, a2);
  }
  else
  {
    *(_BYTE *)(a1 + 169) = 1;
    CScenarioAndEventTracker::_TryStopScenarioImpl(a1, a2, 0xFFFFFFFFLL);
    CScenarioAndEventTracker::_ProcessScenarioActionQueue((CScenarioAndEventTracker *)a1);
    *(_BYTE *)(a1 + 169) = 0;
  }
  LeaveCriticalSection(v3);
  return 0LL;
}
