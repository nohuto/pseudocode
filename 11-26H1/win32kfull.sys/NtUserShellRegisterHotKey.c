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

__int64 __fastcall NtUserShellRegisterHotKey(__int64 a1, unsigned int a2, int a3, unsigned int a4, HWND a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  struct tagTHREADINFO **v17; // rdi
  unsigned __int8 v18; // al
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  char v23; // bl
  char v24; // di
  __int64 UserSessionState; // rax
  int v26; // ecx
  _BYTE v27[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v28; // [rsp+48h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27, v9, v10, v11);
  if ( (a3 & 0xFFFF9FF0) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_13;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v14 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v14 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  if ( !(unsigned int)IsShellProcess(v14) )
  {
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(UserSessionState + 70528),
        3u,
        0x14u,
        0x5Au,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v26 = 5;
    goto LABEL_28;
  }
  if ( !a1 )
  {
    v17 = 0LL;
    goto LABEL_7;
  }
  v17 = (struct tagTHREADINFO **)ValidateHwnd(a1);
  if ( !v17 )
  {
LABEL_13:
    v21 = 0LL;
    goto LABEL_9;
  }
LABEL_7:
  if ( a5 && !ValidateHwnd((__int64)a5) )
  {
    goto LABEL_13;
  }
  v18 = _RegisterHotKey(v17, 0LL, a2, a3 | 0x80, a4, a5);
  v21 = v18;
  if ( v18 )
  {
    goto LABEL_9;
  }
  v26 = 5023;
LABEL_28:
  v21 = 0LL;
  UserSetLastError(v26);
LABEL_9:
  if ( v27[0] )
  {
    v20 = v28;
    --*(_DWORD *)(v28 + 28);
  }
  UserSessionSwitchLeaveCrit(v20, v19);
  return v21;
}
