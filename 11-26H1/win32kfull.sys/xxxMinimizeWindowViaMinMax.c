/*
 * XREFs of ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall xxxMinimizeWindowViaMinMax(const struct tagWND *a1, __int64 a2, int a3)
{
  bool v6; // r14
  struct tagWND *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // si
  char v11; // bp
  int v12; // ebx
  __int64 UserSessionState; // rax

  v6 = IsArranged(a1);
  xxxMinMaximize((__int64)a1, *(unsigned __int8 *)(a2 + 4), a3);
  if ( (a3 & 0x20) != 0 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(unsigned __int8 *)(a2 + 4);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        4u,
        0xCu,
        0xEu,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        a1,
        v12);
    }
    LOBYTE(v7) = 1;
    NotifyShell::TrackedWindowPosChanged(a1, v7);
  }
  if ( v6 )
  {
    NotifyShell::ArrangementCompleted(a1, -1LL, 2LL);
  }
}
