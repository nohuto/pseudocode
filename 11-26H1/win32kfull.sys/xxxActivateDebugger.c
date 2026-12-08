/*
 * XREFs of xxxActivateDebugger
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall xxxActivateDebugger(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  __int64 UserGdiSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  PEPROCESS ThreadProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  _QWORD v28[6]; // [rsp+20h] [rbp-3D8h] BYREF
  int v29; // [rsp+50h] [rbp-3A8h]
  HANDLE ProcessId; // [rsp+60h] [rbp-398h]
  HANDLE ThreadId; // [rsp+68h] [rbp-390h]

  memset_0(v28, 0, 0x3B8uLL);
  if ( (a1 & 2) != 0 )
  {
    return 0LL;
  }
  v4 = a1 & 4;
  if ( v4 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v3);
    if ( !PsGetProcessDebugPort(*(_QWORD *)(UserGdiSessionState + 40)) )
    {
      return 0LL;
    }
    v7 = W32GetUserGdiSessionState(v6);
    ProcessId = PsGetProcessId(*(PEPROCESS *)(v7 + 40));
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v3, v2) + 20056) )
    {
      return 0LL;
    }
    v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20056);
    if ( !*(_QWORD *)(v13 + 120) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v13, v12);
    ProcessId = PsGetThreadProcessId(**(PETHREAD **)(*(_QWORD *)(UserSessionState + 20056) + 120LL));
    v17 = W32GetUserSessionState(v16, v15);
    ThreadId = PsGetThreadId(**(PETHREAD **)(*(_QWORD *)(v17 + 20056) + 120LL));
    v20 = W32GetUserSessionState(v19, v18);
    ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(*(_QWORD *)(v20 + 20056) + 120LL));
    if ( !PsGetProcessDebugPort((__int64)ThreadProcess) )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 72552) )
  {
    v28[0] = 5242920LL;
    v28[5] = 0LL;
    v29 = 197635;
    UserSessionSwitchLeaveCrit(v23, v22);
    v26 = W32GetUserSessionState(v25, v24);
    LpcRequestPort(*(_QWORD *)(v26 + 72552), (__int64)v28);
    EnterCrit(1LL, 0LL);
  }
  return v4 != 0;
}
