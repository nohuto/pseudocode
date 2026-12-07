/*
 * XREFs of ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

bool __fastcall xxxShowWindowViaMinMax(const struct tagWND *a1, __int64 a2, int a3)
{
  unsigned __int8 v6; // si
  unsigned int v7; // r14d
  struct tagWND *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  bool result; // al
  char v12; // di
  char v13; // bp
  __int64 UserSessionState; // rax
  __int128 v15; // [rsp+50h] [rbp-68h] BYREF
  __int64 v16; // [rsp+60h] [rbp-58h]
  unsigned int v17; // [rsp+68h] [rbp-50h]
  char v18; // [rsp+6Ch] [rbp-4Ch]
  __int128 v19; // [rsp+70h] [rbp-48h] BYREF

  v6 = (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 && IsArranged(a1);
  v7 = *(unsigned __int8 *)(a2 + 4);
  v16 = 0LL;
  v17 = -1;
  v18 = 0;
  v15 = 0LL;
  v19 = 0LL;
  xxxMinMaximizeEx((__int64)a1, v7, a3, (struct tagMONITOR **)&v15);
  if ( (a3 & 0x20) != 0 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        4u,
        0xCu,
        0xFu,
        &WPP_69a5309d78ee303fb88c527e827b4c5b_Traceguids,
        a1,
        v7);
    }
    LOBYTE(v8) = 1;
    NotifyShell::TrackedWindowPosChanged(a1, v8);
  }
  if ( v18 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(a1, 2, &v19, v17);
  }
  result = IsArranged(a1);
  if ( v6 != result )
  {
    return NotifyShell::ArrangementCompleted(a1, v17, (unsigned int)v6 + 1);
  }
  return result;
}
