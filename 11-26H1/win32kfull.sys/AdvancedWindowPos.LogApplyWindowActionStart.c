/*
 * XREFs of ?LogApplyWindowActionStart@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?ApplyStart@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGKKUtagRECT@@PEBDHUtagPOINT@@UtagSIZE@@032I422@Z
 *     ?GetApplyReasonString@AdvancedWindowPos@@YAPEBGW4ApplyReason@1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

void __fastcall AdvancedWindowPos::LogApplyWindowActionStart(const struct tagWND *a1, unsigned int *a2, int a3)
{
  const struct tagWND *v4; // rdx
  const char *StateString; // r13
  struct tagRECT v6; // xmm7
  struct tagPOINT v7; // rbx
  struct tagRECT v8; // xmm8
  unsigned int v9; // r14d
  int v10; // ebp
  struct tagRECT v11; // xmm6
  HWND v12; // r15
  struct tagSIZE v13; // rdi
  struct tagPOINT v14; // rsi
  int WindowState; // eax
  const char *v16; // rax
  __int64 v17; // rcx
  HWND *v18; // r10
  const char *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // bl
  char v24; // di
  __int64 UserSessionState; // rax
  struct tagRECT v26; // [rsp+80h] [rbp-A8h] BYREF
  struct tagRECT v27; // [rsp+90h] [rbp-98h] BYREF
  struct tagRECT v28; // [rsp+A0h] [rbp-88h] BYREF
  struct tagRECT v29; // [rsp+B0h] [rbp-78h] BYREF
  const unsigned __int16 *ApplyReasonString; // [rsp+130h] [rbp+8h]

  v4 = a1;
  if ( (*a2 & 0x20) != 0 )
  {
    StateString = AdvancedWindowPos::GetStateString(a2[10], a1);
  }
  else
  {
    StateString = byte_140368531;
  }
  v6 = *(struct tagRECT *)(a2 + 19);
  v7 = *(struct tagPOINT *)(a2 + 25);
  v8 = *(struct tagRECT *)(a2 + 15);
  v9 = a2[24];
  v10 = *(_BYTE *)(*((_QWORD *)v4 + 5) + 20LL) & 0x40;
  v11 = *(struct tagRECT *)(a2 + 11);
  v12 = (HWND)*((_QWORD *)a2 + 4);
  v13 = *(struct tagSIZE *)(a2 + 5);
  v14 = *(struct tagPOINT *)(a2 + 3);
  WindowState = AdvancedWindowPos::GetWindowState(v4);
  v16 = AdvancedWindowPos::GetStateString(WindowState);
  v26 = v6;
  v27 = v8;
  v17 = *((_QWORD *)a1 + 5);
  v28 = v11;
  v29 = *(struct tagRECT *)(v17 + 88);
  ApplyReasonString = AdvancedWindowPos::GetApplyReasonString(a3, (__int64)v16);
  InputTraceLogging::ApplyWindowAction::ApplyStart(
    *v18,
    ApplyReasonString,
    *a2,
    a2[1],
    &v29,
    v19,
    v10,
    v14,
    v13,
    v12,
    StateString,
    &v28,
    v9,
    v7,
    &v27,
    &v26);
  v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21, v22);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x95u,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
      (const char *)ApplyReasonString);
  }
}
