/*
 * XREFs of ?xxxShowWindowViaSetWindowPos@@YAXPEAUtagWND@@I@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     xxxSetWindowPos
 */

void __fastcall xxxShowWindowViaSetWindowPos(struct tagWND *a1, int a2)
{
  struct tagWND *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax

  xxxSetWindowPos(a1, 0, 0, a2);
  if ( (a2 & 0x100000) != 0 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v5, v6);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        4u,
        0xCu,
        0x10u,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        a1,
        a2);
    }
    LOBYTE(v4) = 1;
    NotifyShell::TrackedWindowPosChanged(a1, v4);
  }
}
