/*
 * XREFs of ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     DwmAsyncSendShrinkMoveSizeWindow
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
        DWM_ARRANGEMENT_DATA *this,
        const struct MOVESIZEDATA *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // di
  char v13; // si
  int v14; // ebx
  __int64 UserSessionState; // rax

  if ( *((_BYTE *)this + 4) )
  {
    v5 = *(_DWORD *)this;
    *((_BYTE *)this + 4) = 0;
    v6 = *(_QWORD *)((char *)a2 + 260);
    v7 = **((_QWORD **)a2 + 2);
    v8 = (void *)UserReferenceDwmApiPort(this, a2, a3, a4);
    DwmAsyncSendShrinkMoveSizeWindow(v8, v7, v5, v6);
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(_DWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x1Au,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
        v14);
    }
  }
}
