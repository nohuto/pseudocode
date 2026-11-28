/*
 * XREFs of ?FireEvent@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x180579270
 * Callers:
 *     <none>
 * Callees:
 *     ?OnEventFiring@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x180579370 (-OnEventFiring@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z.c)
 *     ?_NotifyListenersEventFired@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x180579AA4 (-_NotifyListenersEventFired@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHEREVENT@@@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::FireEvent(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  int v6; // eax

  v2 = 0LL;
  v4 = *(_DWORD *)(a1 + 144) - 1;
  do
  {
    if ( v4 < 0 )
      break;
    v6 = CScenarioAndEventListener::OnEventFiring(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v4--), a2, v2);
    v2 = (unsigned int)v6;
  }
  while ( v6 >= 0 );
  if ( (int)v2 >= 0 )
    LODWORD(v2) = CScenarioAndEventTracker::_NotifyListenersEventFired(a1, a2);
  return (unsigned int)v2;
}
