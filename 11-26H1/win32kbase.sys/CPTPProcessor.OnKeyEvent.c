/*
 * XREFs of ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?IsOurKey@CPTPProcessor@@CA_NE_N@Z
 *     ?OnKeyPress@CPTPProcessor@@CAX_N@Z
 */

void __fastcall CPTPProcessor::OnKeyEvent(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // bp
  char v4; // r14
  __int64 UserSessionState; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // esi
  __int64 v13; // rax

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  _InterlockedExchange64((volatile __int64 *)(UserSessionState + 3304), KeQueryPerformanceCounter(0LL).QuadPart);
  v12 = 1;
  if ( (*(_BYTE *)(W32GetUserSessionState(v7, v6, v8) + 15348) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15348) & 0x10) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15366) & 0x40) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15367) & 1) != 0 )
  {
    if ( !*(_DWORD *)(UserSessionState + 3316) )
    {
      _InterlockedExchange64((volatile __int64 *)(UserSessionState + 3288), 0LL);
      _InterlockedExchange64((volatile __int64 *)(UserSessionState + 3296), 0LL);
      v13 = W32GetUserSessionState(v10, v9, v11);
      _InterlockedExchange64((volatile __int64 *)(v13 + 17768), 0LL);
      _InterlockedExchange64((volatile __int64 *)(v13 + 17776), 0LL);
    }
  }
  else
  {
    LOBYTE(v9) = v3;
    LOBYTE(v10) = v4;
    v12 = 0;
    if ( CPTPProcessor::IsOurKey(v10, v9, v11) )
    {
      CPTPProcessor::OnKeyPress(v3);
    }
  }
  *(_DWORD *)(UserSessionState + 3316) = v12;
}
