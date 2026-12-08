/*
 * XREFs of ?xxxInterceptInsertAfter@WindowActions@@YAXPEAUtagWND@@PEAUHWND__@@@Z
 * Callers:
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     xxxSendMessage
 */

void __fastcall WindowActions::xxxInterceptInsertAfter(WindowActions *this, struct tagWND *a2, HWND a3)
{
  char v5; // di
  char v6; // si
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  _DWORD v9[8]; // [rsp+50h] [rbp-88h] BYREF
  struct tagWND *v10; // [rsp+70h] [rbp-68h]

  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v6 || v5 )
  {
    v7 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v6,
      v5,
      *(void **)(UserSessionState + 70528),
      5u,
      4u,
      0x55u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v7,
      a2);
  }
  memset_0(v9, 0, 0x60uLL);
  v9[0] = 8;
  v10 = a2;
  xxxSendMessage(this, 838LL, 0LL, v9);
}
