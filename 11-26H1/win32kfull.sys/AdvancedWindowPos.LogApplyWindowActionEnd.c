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
  const unsigned __int16 *ApplyResultString; // rbp
  const char *v9; // r9
  __int64 v10; // rdx
  char v11; // si
  char v12; // bl
  char v13; // di
  __int64 UserSessionState; // rax
  char v15; // r14
  char v16; // bp
  __int64 v17; // rax
  WPP_TRACE_CONTROL_BLOCK **v18; // rax
  char v19; // di
  int v20; // eax
  const char *StateString; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v26; // [rsp+40h] [rbp-78h]
  struct tagRECT v27; // [rsp+80h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a1 + 5);
  v5 = *(struct tagRECT *)(v3 + 88);
  v6 = *(_BYTE *)(v3 + 20) & 0x40;
  WindowState = AdvancedWindowPos::GetWindowState(a1);
  AdvancedWindowPos::GetStateString(WindowState);
  v27 = v5;
  ApplyResultString = AdvancedWindowPos::GetApplyResultString(a2);
  InputTraceLogging::ApplyWindowAction::ApplyEnd(*(HWND *)a1, ApplyResultString, &v27, v9, v6);
  v11 = 1;
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x96u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      (const char *)ApplyResultString);
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v16 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v15 || v16 )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    LODWORD(v26) = v5.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 70528),
      5u,
      4u,
      0x97u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      v26,
      v5.top,
      v5.right,
      v5.bottom,
      v5.right - v5.left,
      v5.bottom - v5.top);
  }
  v18 = &WPP_GLOBAL_Control;
  v19 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    LODWORD(v18) = WPP_GLOBAL_Control->Flags[0];
    if ( ((unsigned __int8)v18 & 8) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      v19 = 1;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v19 || v11 )
  {
    v20 = AdvancedWindowPos::GetWindowState(a1);
    StateString = AdvancedWindowPos::GetStateString(v20);
    v24 = W32GetUserSessionState(v23, v22);
    LODWORD(v18) = WPP_RECORDER_AND_TRACE_SF_s(
                     WPP_GLOBAL_Control->Logger,
                     v19,
                     v11,
                     *(void **)(v24 + 70528),
                     5u,
                     4u,
                     0x98u,
                     (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
                     StateString);
  }
  return (int)v18;
}
