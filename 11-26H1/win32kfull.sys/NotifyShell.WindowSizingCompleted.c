/*
 * XREFs of ?WindowSizingCompleted@NotifyShell@@YAXPEAUtagWND@@KW4ARRANGED_WINDOW_SIZE_RESULT@@@Z
 * Callers:
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall NotifyShell::WindowSizingCompleted(__int64 *a1, unsigned int a2, int a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // bl
  unsigned int *v8; // rax
  char v9; // di
  __int64 UserSessionState; // rax

  anonymous_namespace_::NotifyShellSimplePayload(*a1, 7, a3, a2, 0);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = &WPP_RECORDER_INITIALIZED;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v4, WPP_GLOBAL_Control, v5, v6);
    LODWORD(v8) = WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v7,
                    v9,
                    *(void **)(UserSessionState + 70528),
                    4u,
                    1u,
                    0x18u,
                    (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
                    a1);
  }
  return (int)v8;
}
