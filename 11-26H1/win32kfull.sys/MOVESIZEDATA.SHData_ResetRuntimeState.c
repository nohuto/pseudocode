/*
 * XREFs of ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 * Callers:
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUCHECKPOINT@@PEAK@Z
 *     ?UpdateMoveSizeDataForCancelation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall MOVESIZEDATA::SHData_ResetRuntimeState(MOVESIZEDATA *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // si
  char v6; // di
  __int64 UserSessionState; // rax

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0xAu,
      (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
  }
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_BYTE *)this + 372) = 0;
  *((_WORD *)this + 196) = 0;
}
