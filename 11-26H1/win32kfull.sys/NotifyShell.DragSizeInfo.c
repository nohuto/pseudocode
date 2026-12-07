/*
 * XREFs of ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 * Callers:
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?GetWindowTrackState@ShellWindowManagement@@YA?AW4TRACKED_WINDOW_STATE@@PEBUtagWND@@_N@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

bool __fastcall NotifyShell::DragSizeInfo(const struct tagWND *a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  int v4; // r15d
  char v6; // di
  char v7; // si
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  unsigned __int16 WindowTrackState; // ax

  v3 = a3;
  v4 = a2;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1, a2, a3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0x15u,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v8,
      v4,
      v3);
  }
  WindowTrackState = ShellWindowManagement::GetWindowTrackState(a1, 1);
  return anonymous_namespace_::NotifyShellSimplePayload(
           *(_QWORD *)a1,
           11,
           (unsigned __int16)v4 | (((unsigned __int16)(16 * (v3 & 0x1F)) | WindowTrackState) << 16),
           0LL,
           0);
}
