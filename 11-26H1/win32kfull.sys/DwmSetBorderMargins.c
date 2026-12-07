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
  __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // si
  char v7; // bl
  __int64 UserSessionState; // rax
  FRAME_MARGIN v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // si
  char v15; // bp
  void *v16; // r9
  char v17; // si
  char v18; // bp
  void *v19; // r9
  FRAME_MARGIN v20; // [rsp+70h] [rbp+8h] BYREF

  if ( *((struct tagTHREADINFO **)a1 + 2) == PtiCurrent() )
  {
    v10 = *a2;
    v11 = 0;
    v20 = v10;
    if ( v10.left < 0 || v10.top < 0 || v10.right < 0 || (v4 = HIWORD(*(unsigned __int64 *)&v10), v10.bottom < 0) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v4, v5) + 70528);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v19,
          3u,
          0x15u,
          0xBu,
          &WPP_23500adfc3a93acdbe8b59abf0208d94_Traceguids,
          v10.left,
          v20.top,
          v20.right,
          v20.bottom);
      }
    }
    else
    {
      if ( v10.left )
      {
        if ( v10.top && v10.right && v10.bottom )
        {
          v11 = WindowMargins::CWindowMarginProp::SetOverrideMargins(a1, &v20);
          goto LABEL_24;
        }
      }
      else if ( !v10.top && !v10.right && !v10.bottom )
      {
        WindowMargins::CWindowMarginProp::ClearOverrideMargins(a1, v4, v5);
LABEL_24:
        WindowMargins::CheckForChanges(a1, 6LL, v12, v13);
        return v11;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v4, v5) + 70528);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v16,
          3u,
          0x15u,
          0xCu,
          &WPP_23500adfc3a93acdbe8b59abf0208d94_Traceguids,
          v10.left,
          v20.top,
          v20.right,
          v20.bottom);
      }
    }
    return 3221225485LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v4, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      3u,
      0x15u,
      0xAu,
      &WPP_23500adfc3a93acdbe8b59abf0208d94_Traceguids);
  }
  return 3221225506LL;
}
