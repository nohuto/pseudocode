/*
 * XREFs of ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8
 * Callers:
 *     ?_ProcessScenarioActionQueue@CScenarioAndEventTracker@@AEAAXXZ @ 0x180129FA0 (-_ProcessScenarioActionQueue@CScenarioAndEventTracker@@AEAAXXZ.c)
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 *     ?TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z @ 0x18012A040 (-TryStopScenario@CScenarioAndEventTracker@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@H@Z.c)
 *     ?_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTEDACTION@@@Z @ 0x180579C7C (-_StartScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0W4ALREADYSTARTE.c)
 * Callees:
 *     ?_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180129FD8 (-_TryStopScenarioImpl@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?OnScenarioStopped@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180579540 (-OnScenarioStopped@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?_NotifyListenersCanScenarioStop@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x180579A00 (-_NotifyListenersCanScenarioStop@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PE.c)
 *     ?_NotifyListenersScenarioStopping@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180579B6C (-_NotifyListenersScenarioStopping@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@PE.c)
 *     ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8 (-_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_TryStopScenarioImpl(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  _DWORD *v7; // rax
  unsigned int v8; // ebp
  int v9; // ecx
  __int64 v10; // rbp
  unsigned int v11; // ebp
  _DWORD *v12; // rbp
  _BYTE *v13; // [rsp+30h] [rbp-A8h]
  _BYTE *v14; // [rsp+30h] [rbp-A8h]
  int v15; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v16[56]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v17[56]; // [rsp+78h] [rbp-60h] BYREF

  v3 = (int)a2;
  v4 = 0LL;
  result = (int)a2;
  if ( *(_BYTE *)((int)a2 + a1 + 48) )
  {
    v15 = 0;
    result = CScenarioAndEventTracker::_NotifyListenersCanScenarioStop(a1, a2, a3, &v15, a1 + 4 * ((int)a2 + 16LL));
    if ( (int)result >= 0 )
    {
      if ( v15 )
      {
        memset_0(v16, 0, sizeof(v16));
        result = CScenarioAndEventTracker::_NotifyListenersScenarioStopping(a1, (unsigned int)v3, v16);
        if ( (int)result >= 0 )
        {
          v7 = v16;
          v8 = 0;
          v13 = v16;
          do
          {
            if ( *v7 )
            {
              CScenarioAndEventTracker::_TryStopScenarioImpl(a1, v8, (unsigned int)v3);
              v7 = v13;
            }
            ++v7;
            ++v8;
            v13 = v7;
          }
          while ( v8 < 0xE );
          *(_BYTE *)(v3 + a1 + 48) = 0;
          CScenarioAndEventTracker::_TraceScenarioStopped(a1, (unsigned int)v3);
          memset_0(v17, 0, sizeof(v17));
          v9 = 0;
          result = (unsigned int)(*(_DWORD *)(a1 + 144) - 1);
          v10 = (int)result;
          do
          {
            if ( v10 < 0 )
              break;
            result = CScenarioAndEventListener::OnScenarioStopped(
                       *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v10--),
                       (unsigned int)v3,
                       v17,
                       14LL);
            v9 = result;
          }
          while ( (int)result >= 0 );
          if ( v9 >= 0 )
          {
            result = (__int64)v17;
            v11 = 0;
            v14 = v17;
            do
            {
              if ( *(_DWORD *)result )
              {
                CScenarioAndEventTracker::_TryStopScenarioImpl(a1, v11, (unsigned int)v3);
                result = (__int64)v14;
              }
              result += 4LL;
              ++v11;
              v14 = (_BYTE *)result;
            }
            while ( v11 < 0xE );
            v12 = (_DWORD *)(a1 + 64);
            do
            {
              if ( *v12 == (_DWORD)v3 )
                result = CScenarioAndEventTracker::_TryStopScenarioImpl(a1, (unsigned int)v4, (unsigned int)v3);
              ++v4;
              ++v12;
            }
            while ( v4 < 0xE );
          }
        }
      }
    }
  }
  return result;
}
