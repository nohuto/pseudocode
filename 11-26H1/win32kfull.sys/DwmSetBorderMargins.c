/*
 * XREFs of ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?ClearOverrideMargins@CWindowMarginProp@WindowMargins@@SAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetOverrideMargins@CWindowMarginProp@WindowMargins@@SAJPEAUtagWND@@AEBUFRAME_MARGIN@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

__int64 __fastcall DwmSetBorderMargins(struct tagWND *a1, FRAME_MARGIN *a2)
{
  unsigned __int64 v4; // rdx
  char v5; // si
  char v6; // bl
  __int64 UserSessionState; // rax
  FRAME_MARGIN v9; // rbx
  unsigned int v10; // edi
  char v11; // si
  char v12; // bp
  void *v13; // r9
  char v14; // si
  char v15; // bp
  void *v16; // r9
  FRAME_MARGIN v17; // [rsp+70h] [rbp+8h] BYREF

  if ( *((struct tagTHREADINFO **)a1 + 2) == PtiCurrent() )
  {
    v9 = *a2;
    v10 = 0;
    v17 = v9;
    if ( v9.left < 0 || v9.top < 0 || v9.right < 0 || (v4 = HIWORD(*(unsigned __int64 *)&v9), v9.bottom < 0) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v16,
          3u,
          0x15u,
          0xBu,
          &WPP_23500adfc3a93acdbe8b59abf0208d94_Traceguids,
          v9.left,
          v17.top,
          v17.right,
          v17.bottom);
      }
    }
    else
    {
      if ( v9.left )
      {
        if ( v9.top && v9.right && v9.bottom )
        {
          v10 = WindowMargins::CWindowMarginProp::SetOverrideMargins(a1, &v17);
          goto LABEL_24;
        }
      }
      else if ( !v9.top && !v9.right && !v9.bottom )
      {
        WindowMargins::CWindowMarginProp::ClearOverrideMargins(a1);
LABEL_24:
        WindowMargins::CheckForChanges(a1, 6LL);
        return v10;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v11 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          v13,
          3u,
          0x15u,
          0xCu,
          &WPP_23500adfc3a93acdbe8b59abf0208d94_Traceguids,
          v9.left,
          v17.top,
          v17.right,
          v17.bottom);
      }
    }
    return 3221225485LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      3u,
      0x15u,
      0xAu,
      &WPP_23500adfc3a93acdbe8b59abf0208d94_Traceguids);
  }
  return 3221225506LL;
}
