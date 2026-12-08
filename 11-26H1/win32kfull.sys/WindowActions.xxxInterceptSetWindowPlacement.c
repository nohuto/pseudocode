/*
 * XREFs of ?xxxInterceptSetWindowPlacement@WindowActions@@YAXPEAUtagWND@@_NIAEBUtagRECT@@@Z
 * Callers:
 *     xxxSetWindowPlacement
 * Callees:
 *     ?UpdateActionForShowCmd@@YAXIPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendMessage
 */

void __fastcall WindowActions::xxxInterceptSetWindowPlacement(
        WindowActions *this,
        struct tagWND *a2,
        unsigned int a3,
        RECT *a4)
{
  char v7; // si
  char v8; // r14
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  RECT v12; // xmm0
  __int64 kinds; // rdx
  char v14; // r15
  char v15; // r14
  __int64 v16; // rax
  char v17; // bl
  __int64 v18; // rax
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // [rsp+40h] [rbp-89h]
  char v22; // [rsp+70h] [rbp-59h]
  struct _WINDOW_ACTION v23; // [rsp+80h] [rbp-49h] BYREF

  v22 = (char)a2;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v9 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x51u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v10);
  }
  memset_0(&v23, 0, sizeof(v23));
  UpdateActionForShowCmd(a3, &v23);
  v12 = *a4;
  kinds = v23.kinds | 0x40u;
  v23.kinds |= 0x40u;
  v23.normalRect = v12;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v15 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v14 || v15 )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, kinds);
    LODWORD(v21) = v23.normalRect.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 70528),
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v21,
      v23.normalRect.top,
      v23.normalRect.right,
      v23.normalRect.bottom,
      v23.normalRect.right - v23.normalRect.left,
      v23.normalRect.bottom - v23.normalRect.top);
    kinds = (unsigned int)v23.kinds;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 && (kinds & 0x20) == 0
    || (kinds & 0x20) != 0 && v23.placementState == WPS_MINIMIZED )
  {
    if ( v22 )
    {
      v23.modifiers |= 0x40u;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v17 || v7 )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, kinds);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v7,
          *(void **)(v18 + 70528),
          5u,
          4u,
          0x53u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
    else
    {
      v23.modifiers |= 0x20u;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v19 || v7 )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, kinds);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v7,
          *(void **)(v20 + 70528),
          5u,
          4u,
          0x54u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
  }
  xxxSendMessage((_SLIST_HEADER **)this, 838LL, 0LL, (void **)&v23);
}
