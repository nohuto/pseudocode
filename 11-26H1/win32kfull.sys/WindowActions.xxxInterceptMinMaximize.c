/*
 * XREFs of ?xxxInterceptMinMaximize@WindowActions@@YAXPEAUtagWND@@IW4MinMaxOptions@@AEBVCMinMaxParams@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?UpdateActionForShowCmd@@YAXIPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     xxxSendMessage
 */

__int64 __fastcall WindowActions::xxxInterceptMinMaximize(_QWORD *a1, unsigned int a2, char a3, __int64 a4)
{
  char v7; // si
  char v8; // r14
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  const struct tagMONITOR *v12; // rdx
  __int64 v13; // r9
  HWND v14; // r14
  char v15; // di
  char v16; // bl
  __int64 v17; // rax
  RECT *v18; // rax
  char v19; // r14
  __int64 v20; // rax
  __int64 v22; // [rsp+40h] [rbp-89h]
  __int64 v23; // [rsp+48h] [rbp-81h]
  _QWORD *v24; // [rsp+70h] [rbp-59h]
  struct _WINDOW_ACTION v25; // [rsp+80h] [rbp-49h] BYREF

  v24 = a1;
  v7 = 1;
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
    v10 = *a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a1, 0LL, a4);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x33u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v10,
      a2);
  }
  memset_0(&v25, 0, sizeof(v25));
  UpdateActionForShowCmd(a2, &v25);
  if ( (a3 & 0x10) != 0 )
  {
    v25.kinds &= ~0x10u;
  }
  if ( v25.placementState == WPS_MAXIMIZED )
  {
    v12 = *(const struct tagMONITOR **)a4;
    if ( *(_QWORD *)a4 )
    {
      SetMonitorMovePoint(&v25, v12, 0LL, v13);
    }
  }
  if ( (a3 & 0x40) == 0 )
  {
    v14 = *(HWND *)(a4 + 16);
    v25.kinds |= 8u;
    v25.insertAfter = v14;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v16 = 0;
    }
    if ( v15 || v16 )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, 0LL, v13);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 70528),
        5u,
        4u,
        0x34u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v14);
    }
  }
  if ( (a3 & 8) != 0 )
  {
    v18 = *(RECT **)(a4 + 8);
    if ( v18 )
    {
      v25.kinds |= 0x40u;
      v25.normalRect = *v18;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v19 || v7 )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, 0LL, v13);
        LODWORD(v23) = v25.normalRect.top;
        LODWORD(v22) = v25.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v19,
          v7,
          *(void **)(v20 + 70528),
          5u,
          4u,
          0x35u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          v22,
          v23,
          v25.normalRect.right,
          v25.normalRect.bottom,
          v25.normalRect.right - v25.normalRect.left,
          v25.normalRect.bottom - v25.normalRect.top,
          v24);
      }
    }
  }
  return xxxSendMessage(v24, 838LL, 0LL, &v25);
}
