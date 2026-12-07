/*
 * XREFs of ?SendShellArrangementCompletionNotification@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NK2@Z
 * Callers:
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall AdvancedWindowPos::SendShellArrangementCompletionNotification(
        const struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  struct tagTHREADINFO *v6; // rax
  char v8; // bp
  char v9; // si
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  char v12; // di
  char v13; // si
  __int64 v14; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v6 = (struct tagTHREADINFO *)&retaddr;
  if ( (_DWORD)a2 == 3 )
  {
    if ( (_DWORD)a3 != 3 || (_BYTE)a4 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v8 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v9 = 0;
      }
      if ( v8 || v9 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0x4Fu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
      LOBYTE(v6) = NotifyShell::ArrangementCompleted(a1, a5, 1LL);
      if ( a6 )
      {
        v6 = PtiCurrent();
        v11 = *(_QWORD *)(*((_QWORD *)v6 + 61) + 5480LL);
        if ( v11 )
        {
          LOBYTE(v6) = LastWokenThread::Set(*(_QWORD *)(v11 + 16), 1LL, 0LL);
        }
      }
    }
  }
  else if ( (_DWORD)a3 == 3 )
  {
    v12 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( v13 || v12 )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v12,
        *(void **)(v14 + 70528),
        5u,
        4u,
        0x50u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    LOBYTE(v6) = NotifyShell::ArrangementCompleted(a1, a5, 2LL);
  }
  return (char)v6;
}
