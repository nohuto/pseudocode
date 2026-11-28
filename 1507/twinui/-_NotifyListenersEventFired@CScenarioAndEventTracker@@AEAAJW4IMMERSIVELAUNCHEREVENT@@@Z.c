/*
 * XREFs of ?_NotifyListenersEventFired@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x180579AA4
 * Callers:
 *     ?FireEvent@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x180579270 (-FireEvent@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z.c)
 * Callees:
 *     ?OnEventFired@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x1805792E0 (-OnEventFired@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_NotifyListenersEventFired(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rbx
  int v6; // eax

  v2 = 0;
  v4 = *(_DWORD *)(a1 + 144) - 1;
  do
  {
    if ( v4 < 0 )
      break;
    v6 = CScenarioAndEventListener::OnEventFired(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v4--), a2);
    v2 = v6;
  }
  while ( v6 >= 0 );
  return v2;
}
