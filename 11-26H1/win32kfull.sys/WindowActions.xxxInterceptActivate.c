/*
 * XREFs of ?xxxInterceptActivate@WindowActions@@YAXPEAUtagWND@@_N1@Z
 * Callers:
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendMessage
 */

void __fastcall WindowActions::xxxInterceptActivate(WindowActions *this, struct tagWND *a2, char a3)
{
  char v3; // r14
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // di
  char v8; // bp
  unsigned int *v9; // rdx
  char v10; // si
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  char v13; // si
  char v14; // bl
  __int64 v15; // rax
  __int64 v16; // rdx
  char v17; // si
  char v18; // bl
  __int64 v19; // rax
  char v20; // bl
  __int64 v21; // rax
  int v22; // [rsp+50h] [rbp-98h] BYREF
  _DWORD v23[23]; // [rsp+54h] [rbp-94h] BYREF

  v3 = (char)a2;
  memset_0(v23, 0, sizeof(v23));
  v22 = 16;
  v6 = WPP_GLOBAL_Control;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v9 = &WPP_RECORDER_INITIALIZED;
  v10 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v8 || v10 )
  {
    v11 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v10,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v11);
    v9 = &WPP_RECORDER_INITIALIZED;
  }
  if ( v3 )
  {
    v23[0] |= 4u;
    v6 = WPP_GLOBAL_Control;
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v14 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v13 || v14 )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 70528),
        5u,
        4u,
        0x21u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 464LL) == *(_QWORD *)(W32GetUserSessionState(v6, v9) + 20056) )
  {
    v23[0] |= 2u;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v18 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v17 || v18 )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 70528),
        5u,
        4u,
        0x22u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
  }
  if ( !a3 )
  {
    v23[0] |= 8u;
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
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v7,
        *(void **)(v21 + 70528),
        5u,
        4u,
        0x23u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
  }
  xxxSendMessage(this, 838LL, 0LL, &v22);
}
