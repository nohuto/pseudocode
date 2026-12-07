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
  int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // edi
  __int64 UserGdiSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 UserSessionState; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  PEPROCESS ThreadProcess; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rax
  _QWORD v35[6]; // [rsp+20h] [rbp-3D8h] BYREF
  int v36; // [rsp+50h] [rbp-3A8h]
  HANDLE ProcessId; // [rsp+60h] [rbp-398h]
  HANDLE ThreadId; // [rsp+68h] [rbp-390h]

  memset_0(v35, 0, 0x3B8uLL);
  if ( (a1 & 2) != 0 )
  {
    return 0LL;
  }
  v5 = a1 & 4;
  if ( v5 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v3);
    if ( !PsGetProcessDebugPort(*(_QWORD *)(UserGdiSessionState + 40)) )
    {
      return 0LL;
    }
    v8 = W32GetUserGdiSessionState(v7);
    ProcessId = PsGetProcessId(*(PEPROCESS *)(v8 + 40));
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 20056) )
    {
      return 0LL;
    }
    v16 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20056);
    if ( !*(_QWORD *)(v16 + 120) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v16, v15, v17);
    ProcessId = PsGetThreadProcessId(**(PETHREAD **)(*(_QWORD *)(UserSessionState + 20056) + 120LL));
    v22 = W32GetUserSessionState(v20, v19, v21);
    ThreadId = PsGetThreadId(**(PETHREAD **)(*(_QWORD *)(v22 + 20056) + 120LL));
    v26 = W32GetUserSessionState(v24, v23, v25);
    ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(*(_QWORD *)(v26 + 20056) + 120LL));
    if ( !PsGetProcessDebugPort((__int64)ThreadProcess) )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 72552) )
  {
    v35[0] = 5242920LL;
    v35[5] = 0LL;
    v36 = 197635;
    UserSessionSwitchLeaveCrit(v29, v28);
    v33 = W32GetUserSessionState(v31, v30, v32);
    LpcRequestPort(*(_QWORD *)(v33 + 72552), (__int64)v35);
    EnterCrit(1LL, 0LL);
  }
  return v5 != 0;
}
