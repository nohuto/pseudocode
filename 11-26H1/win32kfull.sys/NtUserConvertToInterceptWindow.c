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
  __int64 v5; // r8
  __int64 v6; // r9
  WindowActions *v7; // rax
  __int64 v8; // r8
  WindowActions *v9; // rdi
  PETHREAD *v10; // rdx
  char v11; // bp
  char v12; // r14
  unsigned int ThreadId; // eax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax
  char v20; // bp
  char v21; // r14
  __int64 v22; // rbx
  void *v23; // r9
  struct tagWND *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // bp
  char v28; // r14
  __int64 v29; // rbx
  void *v30; // r9
  __int64 *v31; // rbx
  char v32; // bp
  char v33; // r14
  __int64 v34; // rbx
  __int64 v35; // rdi
  __int64 UserSessionState; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  char v40[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v41; // [rsp+58h] [rbp-10h]

  v2 = 0LL;
  v3 = EnterCrit(0LL, 0LL);
  v40[0] = 0;
  v41 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v40, v4, v5, v6);
  v7 = (WindowActions *)ValidateHwndStrict(a1);
  v9 = v7;
  if ( v7 )
  {
    v10 = (PETHREAD *)*((_QWORD *)v7 + 2);
    if ( v10 == (PETHREAD *)v3 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v7 + 5) + 288LL) & 0xF) == 2 )
      {
        if ( IsTopLevelWindow((__int64)v7) )
        {
          v31 = (__int64 *)*((_QWORD *)v9 + 15);
          if ( !v31 || (v31[48] & 0x10) != 0 )
          {
            WindowActions::ConvertToInterceptWindow(v9, v24, v25, v26);
            v2 = 1LL;
            goto LABEL_42;
          }
          v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v34 = *v31;
            v35 = *(_QWORD *)v9;
            UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v24, v25);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v32,
              v33,
              *(void **)(UserSessionState + 70528),
              3u,
              4u,
              0x5Eu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
              v35,
              v34);
          }
        }
        else
        {
          v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *(_QWORD *)v9;
            v30 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v24, v25) + 70528);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v27,
              v28,
              v30,
              3u,
              4u,
              0x5Du,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
              v29);
          }
        }
      }
      else
      {
        v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = *(_QWORD *)v7;
          v23 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v10, v8) + 70528);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v20,
            v21,
            v23,
            3u,
            4u,
            0x5Cu,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
            v22);
        }
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        ThreadId = (unsigned int)PsGetThreadId(*v10);
        v14 = *(_QWORD *)v9;
        v15 = ThreadId;
        v19 = W32GetUserSessionState(v17, v16, v18);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v19 + 70528),
          3u,
          4u,
          0x5Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          v14,
          v15);
      }
    }
    UserSetLastError(87);
  }
LABEL_42:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v40);
  UserSessionSwitchLeaveCrit(v38, v37);
  return v2;
}
