/*
 * XREFs of ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 * Callers:
 *     ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     DwmAsyncSendSnapPreviewInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
        DWM_ARRANGEMENT_DATA *this,
        HWND a2,
        const struct MOVESIZEDATA *a3,
        __int64 a4)
{
  __int64 v6; // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // di
  char v12; // si
  __int64 v13; // rbx
  __int64 UserSessionState; // rax

  if ( *((HWND *)this + 1) != a2 )
  {
    *((_QWORD *)this + 1) = a2;
    v6 = **((_QWORD **)a3 + 2);
    v7 = (void *)UserReferenceDwmApiPort(this, a2, a3, a4);
    DwmAsyncSendSnapPreviewInsertAfter(v7, v6, (__int64)a2);
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *((_QWORD *)this + 1);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x1Bu,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
        v13);
    }
  }
}
