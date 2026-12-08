/*
 * XREFs of NtUserShellRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     IsShellProcess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserShellRegisterHotKey(__int64 a1, int a2, int a3, unsigned int a4, HWND a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct tagTHREADINFO **v14; // rdi
  unsigned __int8 v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  char v20; // bl
  char v21; // di
  __int64 UserSessionState; // rax
  int v23; // ecx
  _BYTE v24[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v25; // [rsp+48h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24, v9);
  if ( (a3 & 0xFFFF9FF0) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_13;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
  v12 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v12 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  if ( !(unsigned int)IsShellProcess(v12) )
  {
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(UserSessionState + 70528),
        3u,
        0x14u,
        0x5Au,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v23 = 5;
    goto LABEL_28;
  }
  if ( !a1 )
  {
    v14 = 0LL;
    goto LABEL_7;
  }
  v14 = (struct tagTHREADINFO **)ValidateHwnd(a1);
  if ( !v14 )
  {
LABEL_13:
    v18 = 0LL;
    goto LABEL_9;
  }
LABEL_7:
  if ( a5 && !ValidateHwnd((__int64)a5) )
  {
    goto LABEL_13;
  }
  v15 = _RegisterHotKey(v14, 0LL, a2, a3 | 0x80, a4, a5);
  v18 = v15;
  if ( v15 )
  {
    goto LABEL_9;
  }
  v23 = 5023;
LABEL_28:
  v18 = 0LL;
  UserSetLastError(v23);
LABEL_9:
  if ( v24[0] )
  {
    v17 = v25;
    --*(_DWORD *)(v25 + 28);
  }
  UserSessionSwitchLeaveCrit(v17, v16);
  return v18;
}
