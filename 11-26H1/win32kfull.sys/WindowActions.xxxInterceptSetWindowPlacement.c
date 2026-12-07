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
        __int64 a3,
        RECT *a4)
{
  unsigned int v5; // r15d
  char v7; // si
  char v8; // r14
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // r8
  RECT v13; // xmm0
  char kinds; // dl
  char v15; // r15
  char v16; // r14
  __int64 v17; // rax
  char v18; // bl
  __int64 v19; // rax
  char v20; // bl
  __int64 v21; // rax
  __int64 v22; // [rsp+40h] [rbp-89h]
  char v23; // [rsp+70h] [rbp-59h]
  struct _WINDOW_ACTION v24; // [rsp+80h] [rbp-49h] BYREF

  v23 = (char)a2;
  v5 = a3;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v9 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_BYTE)a2, a3);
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
  memset_0(&v24, 0, sizeof(v24));
  UpdateActionForShowCmd(v5, &v24);
  v13 = *a4;
  kinds = LOBYTE(v24.kinds) | 0x40;
  v24.kinds |= 0x40u;
  v24.normalRect = v13;
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v16 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v15 || v16 )
  {
    v17 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, kinds, v12);
    LODWORD(v22) = v24.normalRect.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 70528),
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v22,
      v24.normalRect.top,
      v24.normalRect.right,
      v24.normalRect.bottom,
      v24.normalRect.right - v24.normalRect.left,
      v24.normalRect.bottom - v24.normalRect.top);
    kinds = v24.kinds;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 && (kinds & 0x20) == 0
    || (kinds & 0x20) != 0 && v24.placementState == WPS_MINIMIZED )
  {
    if ( v23 )
    {
      v24.modifiers |= 0x40u;
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v18 || v7 )
      {
        v19 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, kinds, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v7,
          *(void **)(v19 + 70528),
          5u,
          4u,
          0x53u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
    else
    {
      v24.modifiers |= 0x20u;
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v20 || v7 )
      {
        v21 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, kinds, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v7,
          *(void **)(v21 + 70528),
          5u,
          4u,
          0x54u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
    }
  }
  xxxSendMessage((_SLIST_HEADER **)this, 838LL, 0LL, (void **)&v24);
}
