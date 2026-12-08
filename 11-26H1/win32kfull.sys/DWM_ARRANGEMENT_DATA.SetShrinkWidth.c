/*
 * XREFs of ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 * Callers:
 *     ?SHData_StoreShellArrangeInfo@MOVESIZEDATA@@QEAAXAEBU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall DWM_ARRANGEMENT_DATA::SetShrinkWidth(
        DWM_ARRANGEMENT_DATA *this,
        __int64 a2,
        const struct MOVESIZEDATA *a3)
{
  int v3; // ebx
  char v4; // si
  char v5; // di
  __int64 UserSessionState; // rax

  v3 = (*((_DWORD *)a3 + 50) & 0x20) != 0 ? a2 : 0;
  if ( *(_DWORD *)this != v3 )
  {
    *(_DWORD *)this = v3;
    *((_BYTE *)this + 4) = 1;
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    v5 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v4 || v5 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0x19u,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
        v3);
    }
  }
}
