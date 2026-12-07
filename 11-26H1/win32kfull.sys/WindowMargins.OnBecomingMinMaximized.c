/*
 * XREFs of ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     _IsTopLevelWindow
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall WindowMargins::OnBecomingMinMaximized(WindowMargins *this, struct tagWND *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct WindowMargins::CWindowMarginProp *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // r14
  char v11; // bp
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 UserSessionState; // rax

  if ( IsTopLevelWindow((__int64)this) )
  {
    v6 = WindowMargins::CWindowMarginProp::GetOrCreate(this, v3, v4, v5);
    if ( v6 )
    {
      if ( !*((_BYTE *)v6 + 24) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v10 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v11 = 0;
        }
        if ( v10 || v11 )
        {
          v12 = "Maximized";
          v13 = *(_QWORD *)this;
          if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 1) == 0 )
          {
            v12 = "Minimized";
          }
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
          WPP_RECORDER_AND_TRACE_SF_qs(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            *(void **)(UserSessionState + 70528),
            5u,
            0x15u,
            0x1Eu,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
            v13,
            v12);
        }
        WindowMargins::_anonymous_namespace_::GetWindowMargins(this, 0);
      }
    }
  }
}
