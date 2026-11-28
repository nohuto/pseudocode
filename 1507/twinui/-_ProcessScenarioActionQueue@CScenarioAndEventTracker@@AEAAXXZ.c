/*
 * XREFs of ?_ProcessScenarioActionQueue@CScenarioAndEventTracker@@AEAAXXZ @ 0x180129FA0
 * Callers:
 *     ?TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z @ 0x18012A040 (-TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z.c)
 *     ?StartScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4ALREADYSTARTEDACTION@@@Z @ 0x180579860 (-StartScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4ALREADYSTARTEDACTIO.c)
 * Callees:
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 *     DPA_DeletePtr @ 0x180536F00 (DPA_DeletePtr.c)
 */

void __fastcall CScenarioAndEventTracker::_ProcessScenarioActionQueue(CScenarioAndEventTracker *this)
{
  _DWORD *v2; // rax
  struct _DPA *v3; // rcx
  int v4; // edx
  unsigned int *v5; // rbx

  while ( 1 )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 27);
    if ( v2 )
      LODWORD(v2) = *v2;
    if ( (int)v2 <= 0 )
      break;
    v3 = (struct _DPA *)*((_QWORD *)this + 27);
    if ( v3 )
      v4 = *(_DWORD *)v3;
    else
      v4 = 0;
    if ( v4 <= 0 )
      v5 = 0LL;
    else
      v5 = (unsigned int *)DPA_DeletePtr(v3, v4 - 1);
    if ( v5[1] == 1 )
      CScenarioAndEventTracker::_TryStopScenarioImpl(this, *v5, 0xFFFFFFFFLL);
    operator delete(v5);
  }
}
