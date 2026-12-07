/*
 * XREFs of ?LogApplyWindowActionEnd@AdvancedWindowPos@@YAXPEAUtagWND@@W4ApplyWindowActionResult@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?ApplyEnd@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGUtagRECT@@PEBDH@Z
 *     ?GetApplyResultString@AdvancedWindowPos@@YAPEBGW4ApplyWindowActionResult@1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

int __fastcall AdvancedWindowPos::LogApplyWindowActionEnd(const struct tagWND *a1, int a2)
{
  __int64 v3; // rax
  struct tagRECT v5; // xmm6
  int v6; // ebx
  int WindowState; // eax
  const char *StateString; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const unsigned __int16 *ApplyResultString; // rbp
  const char *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // si
  char v17; // bl
  char v18; // di
  __int64 UserSessionState; // rax
  char v20; // r14
  char v21; // bp
  __int64 v22; // rax
  WPP_TRACE_CONTROL_BLOCK **v23; // rax
  char v24; // di
  int v25; // eax
  const char *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v33; // [rsp+40h] [rbp-78h]
  struct tagRECT v34; // [rsp+80h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a1 + 5);
  v5 = *(struct tagRECT *)(v3 + 88);
  v6 = *(_BYTE *)(v3 + 20) & 0x40;
  WindowState = AdvancedWindowPos::GetWindowState(a1);
  StateString = AdvancedWindowPos::GetStateString(WindowState);
  v34 = v5;
  ApplyResultString = AdvancedWindowPos::GetApplyResultString(a2, v9, v10, (__int64)StateString);
  InputTraceLogging::ApplyWindowAction::ApplyEnd(*(HWND *)a1, ApplyResultString, &v34, v12, v6);
  v16 = 1;
  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14, v15);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x96u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      (const char *)ApplyResultString);
  }
  v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v21 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v20 || v21 )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14, v15);
    LODWORD(v33) = v5.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 70528),
      5u,
      4u,
      0x97u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v33,
      v5.top,
      v5.right,
      v5.bottom,
      v5.right - v5.left,
      v5.bottom - v5.top);
  }
  v23 = &WPP_GLOBAL_Control;
  v24 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    LODWORD(v23) = WPP_GLOBAL_Control->Flags[0];
    if ( ((unsigned __int8)v23 & 8) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      v24 = 1;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v16 = 0;
  }
  if ( v24 || v16 )
  {
    v25 = AdvancedWindowPos::GetWindowState(a1);
    v26 = AdvancedWindowPos::GetStateString(v25);
    v31 = W32GetUserSessionState(v28, v27, v29, v30);
    LODWORD(v23) = WPP_RECORDER_AND_TRACE_SF_s(
                     WPP_GLOBAL_Control->Logger,
                     v24,
                     v16,
                     *(void **)(v31 + 70528),
                     5u,
                     4u,
                     0x98u,
                     (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                     v26);
  }
  return (int)v23;
}
