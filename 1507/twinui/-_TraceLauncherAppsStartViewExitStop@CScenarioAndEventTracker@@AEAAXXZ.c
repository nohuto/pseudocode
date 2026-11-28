/*
 * XREFs of ?_TraceLauncherAppsStartViewExitStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A300
 * Callers:
 *     ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8 (-_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherAppsStartViewExitStop(CScenarioAndEventTracker *this)
{
  _DWORD *v1; // rdx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rax
  _DWORD v8[16]; // [rsp+30h] [rbp-50h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 16);
  v3 = v1[152];
  v8[0] = 16;
  v8[1] = 1;
  v8[2] = v3;
  v4 = v1[153];
  v8[4] = 16;
  v8[6] = v4;
  v8[5] = 1;
  v5 = v1[158];
  v8[8] = 16;
  v8[10] = v5;
  v8[9] = 1;
  if ( v1[153] == 3 )
    v6 = v1[154];
  else
    v6 = -1;
  v8[12] = 16;
  v8[13] = 1;
  v8[14] = v6;
  WinSqmAddToStreamEx(0LL, 8441LL, 4LL, v8, 0);
  v7 = *((_QWORD *)this + 16) + 600LL;
  *(_DWORD *)(v7 + 32) = -1;
  *(_DWORD *)v7 = -1;
  *(_DWORD *)(v7 + 4) = -1;
  *(_DWORD *)(v7 + 8) = -1;
  *(_DWORD *)(v7 + 12) = -1;
  *(_DWORD *)(v7 + 16) = -1;
  *(_QWORD *)(v7 + 24) = -1LL;
}
