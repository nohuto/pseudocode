/*
 * XREFs of NtUserRegisterPointerInputTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _RegisterPointerInputTarget
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserRegisterPointerInputTarget(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rsi
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct tagTHREADINFO *v15; // rbp
  __int64 v16; // rcx
  char v17; // di
  char v18; // si
  __int64 UserSessionState; // rax
  int v20; // ecx
  __int64 v21; // rax

  EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = 0;
  v11 = v7;
  if ( v7 )
  {
    v12 = PtiCurrent();
    v15 = v12;
    v16 = *((_QWORD *)v12 + 57);
    if ( *(int *)(v16 + 12) < 0 )
    {
      if ( v12 == *(struct tagTHREADINFO **)(v11 + 16) )
      {
        if ( !a4 || (v21 = *(_QWORD *)(v11 + 40), *(char *)(v21 + 20) >= 0) && *(char *)(v21 + 19) >= 0 )
        {
          if ( (unsigned int)(a3 - 2) <= 1 )
          {
            v10 = RegisterPointerInputTarget(v11, v13, a3, a4);
            goto LABEL_21;
          }
        }
        v20 = 87;
        goto LABEL_13;
      }
    }
    else
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v16, (_DWORD)WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 70528),
          3u,
          0x10u,
          0x1Du,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      EtwTraceUIPISystemError(*((_QWORD *)v15 + 57), 0LL, 12LL);
    }
    v20 = 5;
LABEL_13:
    UserSetLastError(v20);
  }
LABEL_21:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
