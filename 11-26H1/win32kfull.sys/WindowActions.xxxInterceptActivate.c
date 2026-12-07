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
  __int64 v6; // r9
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  WPP_TRACE_CONTROL_BLOCK **v8; // r8
  char v9; // di
  char v10; // bp
  unsigned int *v11; // rdx
  char v12; // si
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  char v15; // si
  char v16; // bl
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // si
  char v22; // bl
  __int64 v23; // rax
  char v24; // bl
  __int64 v25; // rax
  int v26; // [rsp+50h] [rbp-98h] BYREF
  _DWORD v27[23]; // [rsp+54h] [rbp-94h] BYREF

  v3 = (char)a2;
  memset_0(v27, 0, sizeof(v27));
  v26 = 16;
  v7 = WPP_GLOBAL_Control;
  v8 = &WPP_GLOBAL_Control;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v11 = &WPP_RECORDER_INITIALIZED;
  v12 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v10 || v12 )
  {
    v13 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      v12,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v13);
    v11 = &WPP_RECORDER_INITIALIZED;
    v8 = &WPP_GLOBAL_Control;
  }
  if ( v3 )
  {
    v27[0] |= 4u;
    v7 = WPP_GLOBAL_Control;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v16 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v15 || v16 )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 70528),
        5u,
        4u,
        0x21u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 464LL) == *(_QWORD *)(W32GetUserSessionState(v7, v11, v8, v6) + 20056) )
  {
    v27[0] |= 2u;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v22 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v21 || v22 )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70528),
        5u,
        4u,
        0x22u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
  }
  if ( !a3 )
  {
    v27[0] |= 8u;
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v24 || v9 )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v9,
        *(void **)(v25 + 70528),
        5u,
        4u,
        0x23u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
  }
  xxxSendMessage(this, 838LL, 0LL, &v26);
}
