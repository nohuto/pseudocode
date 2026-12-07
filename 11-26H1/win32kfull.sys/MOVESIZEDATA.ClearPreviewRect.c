/*
 * XREFs of ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     bSetDevDragRect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall MOVESIZEDATA::ClearPreviewRect(MOVESIZEDATA *this, __int64 a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // di
  char v7; // si
  __int64 UserSessionState; // rax
  __int64 v9; // rax

  if ( (*((_DWORD *)this + 50) & 0x80000) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
    }
    *((_DWORD *)this + 50) &= ~0x80000u;
    if ( (*((_DWORD *)this + 50) & 0x20) != 0 )
    {
      v9 = W32GetUserSessionState(v5, a2, a3, a4);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v9 + 58104) + 40LL), 0LL, 0LL, 0);
    }
  }
}
