/*
 * XREFs of NtUserConvertToInterceptWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ConvertToInterceptWindow@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _IsTopLevelWindow
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall NtUserConvertToInterceptWindow(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  WindowActions *v5; // rax
  WindowActions *v6; // rdi
  PETHREAD *v7; // rdx
  char v8; // bp
  char v9; // r14
  unsigned int ThreadId; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // bp
  char v17; // r14
  __int64 v18; // rbx
  void *v19; // r9
  struct tagWND *v20; // rdx
  char v21; // bp
  char v22; // r14
  __int64 v23; // rbx
  void *v24; // r9
  __int64 *v25; // rbx
  char v26; // bp
  char v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rdi
  __int64 UserSessionState; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  char v34[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v35; // [rsp+58h] [rbp-10h]

  v2 = 0LL;
  v3 = EnterCrit(0LL, 0LL);
  v34[0] = 0;
  v35 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34, v4);
  v5 = (WindowActions *)ValidateHwndStrict(a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = (PETHREAD *)*((_QWORD *)v5 + 2);
    if ( v7 == (PETHREAD *)v3 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v5 + 5) + 288LL) & 0xF) == 2 )
      {
        if ( IsTopLevelWindow((__int64)v5) )
        {
          v25 = (__int64 *)*((_QWORD *)v6 + 15);
          if ( !v25 || (v25[48] & 0x10) != 0 )
          {
            WindowActions::ConvertToInterceptWindow(v6, v20);
            v2 = 1LL;
            goto LABEL_42;
          }
          v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *v25;
            v29 = *(_QWORD *)v6;
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(UserSessionState + 70528),
              3u,
              4u,
              0x5Eu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
              v29,
              v28);
          }
        }
        else
        {
          v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = *(_QWORD *)v6;
            v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20) + 70528);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              v24,
              3u,
              4u,
              0x5Du,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
              v23);
          }
        }
      }
      else
      {
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = *(_QWORD *)v5;
          v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 70528);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            v19,
            3u,
            4u,
            0x5Cu,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
            v18);
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        ThreadId = (unsigned int)PsGetThreadId(*v7);
        v11 = *(_QWORD *)v6;
        v12 = ThreadId;
        v15 = W32GetUserSessionState(v14, v13);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(v15 + 70528),
          3u,
          4u,
          0x5Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          v11,
          v12);
      }
    }
    UserSetLastError(87);
  }
LABEL_42:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v34);
  UserSessionSwitchLeaveCrit(v32, v31);
  return v2;
}
