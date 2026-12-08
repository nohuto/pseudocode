/*
 * XREFs of xxxDrawScrollBar
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxEnableWndSBArrows
 * Callees:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     CalcSBStuff
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_ql
 */

void __fastcall xxxDrawScrollBar(struct tagWND *a1, HDC a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdi
  char v8; // bp
  char v9; // si
  int *v10; // rbx
  char WndSBDisableFlags; // al
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+28h] [rbp-A0h]
  __int64 v14; // [rsp+38h] [rbp-90h]
  _BYTE v15[120]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v15, 0, 0x40uLL);
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      v13,
      0x21u,
      v14);
  }
  if ( v7 && a1 == *(struct tagWND **)(v7 + 8) && a3 == ((*(_DWORD *)v7 >> 1) & 1) )
  {
    v10 = *(int **)(v7 + 96);
  }
  else
  {
    v10 = (int *)v15;
  }
  CalcSBStuff(a1, v10, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64 *)a1, a3);
  xxxDrawSB2(a1, (struct tagSBCALC *)v10, a2, a3, WndSBDisableFlags);
}
