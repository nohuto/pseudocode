/*
 * XREFs of _RegisterLogonProcess
 * Callers:
 *     NtUserRegisterLogonProcess
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck
 *     HasPrivilege
 *     ImSessionStart
 *     IsCurrentSessionServiceSession
 *     IVStartupWorkerThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 *     WmsgpConnect
 */

_BOOL8 __fastcall RegisterLogonProcess(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  HANDLE v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ecx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserGdiSessionState; // rax
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  _EX_RUNDOWN_REF *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  RPC_BINDING_HANDLE *v37; // rbx
  int CurrentWin32kSessionId; // eax
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned __int64 ProcessInfo; // rax
  _BYTE v47[8]; // [rsp+30h] [rbp-68h] BYREF
  int v48; // [rsp+38h] [rbp-60h]

  v3 = (int)a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 64672) )
  {
    v6 = *(HANDLE *)(W32GetUserSessionState(v5, v4) + 64672);
    if ( PsGetCurrentProcessId() != v6 )
    {
      v9 = 0x2000000;
LABEL_4:
      UserSetLastError(v9);
      return 0LL;
    }
    v11 = v3;
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 64680) = v3;
    Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck();
    if ( *(_DWORD *)(W32GetUserSessionState(v13, v12) + 43720)
      || IsCurrentSessionServiceSession()
      || (UserGdiSessionState = W32GetUserGdiSessionState(v15),
          v17 = ImSessionStart(*(PVOID *)(UserGdiSessionState + 40)),
          v17 < 0) )
    {
      v17 = 0;
    }
    else
    {
      *(_DWORD *)(W32GetUserSessionState(v15, v14) + 43720) = 1;
    }
  }
  else
  {
    if ( !HasPrivilege(7LL, v4) )
    {
      v9 = 5;
      goto LABEL_4;
    }
    if ( (int)IVStartupWorkerThread(v19, v18, v20) < 0 )
    {
      return 0LL;
    }
    v11 = v3;
    *(_QWORD *)(W32GetUserSessionState(v22, v21) + 64672) = v3;
    v25 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 21040);
    *(_DWORD *)(v25 + 2268) = v3;
    if ( *(_DWORD *)(W32GetUserSessionState(v25, v26) + 70504) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 135);
      UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v30, v29);
      ExReInitializeRundownProtection(UserSessionState + 8812);
    }
    else
    {
      v34 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v28, v27);
      ExInitializeRundownProtection(v34 + 8812);
    }
    *(_DWORD *)(W32GetUserSessionState(v33, v32) + 70504) = 0;
    v37 = (RPC_BINDING_HANDLE *)(W32GetUserSessionState(v36, v35) + 70488);
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v17 = WmsgpConnect(a2, CurrentWin32kSessionId, v37);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 37568) && *(_QWORD *)(W32GetUserGdiSessionState(v39) + 40) )
  {
    v43 = W32GetUserSessionState(v42, v41);
    ZwClose(*(HANDLE *)(v43 + 37568));
    *(_QWORD *)(W32GetUserSessionState(v45, v44) + 37568) = 0LL;
  }
  if ( v17 >= 0 )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v47, v11, 512, v40, 5, 0LL);
    v17 = v48;
    if ( v48 >= 0 )
    {
      ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v47);
      *(_DWORD *)(ProcessInfo + 276) |= 0xC0u;
    }
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v47);
  }
  return v17 >= 0;
}
