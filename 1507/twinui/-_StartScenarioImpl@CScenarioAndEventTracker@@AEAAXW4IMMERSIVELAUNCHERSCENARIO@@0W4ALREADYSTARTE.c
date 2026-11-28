/*
 * XREFs of ?_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTEDACTION@@@Z @ 0x180579C7C
 * Callers:
 *     ?StartScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4ALREADYSTARTEDACTION@@@Z @ 0x180579860 (-StartScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@W4ALREADYSTARTEDACTIO.c)
 *     ?_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTEDACTION@@@Z @ 0x180579C7C (-_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTE.c)
 * Callees:
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?OnScenarioStarted@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180579400 (-OnScenarioStarted@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?_NotifyListenersScenarioStarting@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180579B00 (-_NotifyListenersScenarioStarting@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@.c)
 *     ?_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTEDACTION@@@Z @ 0x180579C7C (-_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTE.c)
 *     ?_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057A9C4 (-_TraceScenarioStarted@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 */

void __fastcall CScenarioAndEventTracker::_StartScenarioImpl(
        __int64 a1,
        signed int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rbp
  int v7; // ecx
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  _DWORD *v11; // rdi
  _BYTE v13[56]; // [rsp+28h] [rbp-70h] BYREF

  v4 = a2;
  if ( *(_BYTE *)(a2 + a1 + 48) )
  {
    if ( a4 != 2 )
      return;
    CScenarioAndEventTracker::_TryStopScenarioImpl(a1, a2, 0xFFFFFFFFLL);
  }
  if ( (int)CScenarioAndEventTracker::_NotifyListenersScenarioStarting(a1, v4, a3) >= 0 )
  {
    *(_BYTE *)(v4 + a1 + 48) = 1;
    CScenarioAndEventTracker::_TraceScenarioStarted(a1, (unsigned int)v4);
    memset_0(v13, 0, sizeof(v13));
    v7 = 0;
    v8 = *(_DWORD *)(a1 + 144) - 1;
    do
    {
      if ( v8 < 0 )
        break;
      v9 = CScenarioAndEventListener::OnScenarioStarted(
             *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v8--),
             v4,
             (__int64)v13,
             0xEu);
      v7 = v9;
    }
    while ( v9 >= 0 );
    if ( v7 >= 0 )
    {
      v10 = 0;
      v11 = v13;
      do
      {
        if ( *v11 )
          CScenarioAndEventTracker::_StartScenarioImpl(a1, v10, (unsigned int)v4, a4);
        ++v10;
        ++v11;
      }
      while ( v10 < 0xE );
    }
  }
}
