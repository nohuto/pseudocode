/*
 * XREFs of ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?OnExternalSystemOperation@CDwmWindowNotifyBatch@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendShellArrangementCompletionNotification@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NK2@Z
 *     ?WindowSizingCompleted@NotifyShell@@YAXPEAUtagWND@@KW4ARRANGED_WINDOW_SIZE_RESULT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall AdvancedWindowPos::SendShellNotificationsForAction(
        const struct tagWND *a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        CDwmWindowNotifyBatch *a5,
        __int64 a6)
{
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // si
  char v12; // bl
  __int64 v13; // rax
  unsigned int v14; // r14d
  char v15; // si
  char v16; // r15
  char v17; // r14
  __int64 UserSessionState; // rax
  char v19; // r15
  char v20; // bp
  const char *v21; // rbx
  __int64 v22; // rax

  v7 = PtiCurrent();
  v10 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)v7 + 61) + 5480LL) )
  {
    v14 = 0;
    if ( !a6 )
    {
      goto LABEL_41;
    }
    v15 = 1;
    v14 = *(_DWORD *)(a6 + 24);
    if ( (*(_DWORD *)a6 & 1) != 0 )
    {
      CDwmWindowNotifyBatch::OnExternalSystemOperation(a5, 0LL, v8, v9);
      v10 = 0LL;
    }
    if ( (*(_DWORD *)a6 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v17 = 0;
      }
      if ( v16 || v17 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0x52u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      v14 = *(_DWORD *)(a6 + 24);
      ShellWindowPos::NotifyPosAndStateApplied(a1, *(_DWORD *)(a6 + 20), (_OWORD *)(a6 + 4), v14);
    }
    if ( (*(_DWORD *)a6 & 8) != 0 )
    {
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v20 = 0;
      }
      if ( v19 || v20 )
      {
        v21 = "AWSR_CANCELED";
        if ( *(_DWORD *)(a6 + 28) != 1 )
        {
          v21 = "AWSR_SIZED";
        }
        v22 = W32GetUserSessionState("AWSR_SIZED", v10, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v22 + 70528),
          5u,
          4u,
          0x53u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v21);
      }
      NotifyShell::WindowSizingCompleted((__int64 *)a1, *(_DWORD *)(a6 + 24), *(_DWORD *)(a6 + 28));
    }
    if ( !*(_DWORD *)(a6 + 24) )
    {
LABEL_41:
      v15 = 0;
    }
    LOBYTE(v9) = a4;
    LOBYTE(v7) = AdvancedWindowPos::SendShellArrangementCompletionNotification(a1, a2, a3, v9, v14, v15);
    if ( a6 )
    {
      LODWORD(v7) = *(_DWORD *)a6;
      if ( (*(_DWORD *)a6 & 4) != 0 )
      {
        LOBYTE(v7) = NotifyShell::DragSizeInfo(a1, *(unsigned int *)(a6 + 32), 0LL);
      }
    }
  }
  else
  {
    v11 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      LODWORD(v7) = WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v7 & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
      {
        v11 = 1;
      }
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8, v9);
      LOBYTE(v7) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v11,
                     v12,
                     *(void **)(v13 + 70528),
                     3u,
                     4u,
                     0x51u,
                     (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
  return (char)v7;
}
