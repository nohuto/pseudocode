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

void __fastcall xxxDrawScrollBar(struct tagWND *a1, HDC a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  char v10; // bp
  char v11; // si
  int *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  char WndSBDisableFlags; // al
  __int64 UserSessionState; // rax
  __int64 v17; // [rsp+28h] [rbp-A0h]
  __int64 v18; // [rsp+38h] [rbp-90h]
  _BYTE v19[120]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v19, 0, 0x40uLL);
  v9 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      5u,
      v17,
      0x21u,
      v18);
  }
  if ( v9 && a1 == *(struct tagWND **)(v9 + 8) && a3 == ((*(_DWORD *)v9 >> 1) & 1) )
  {
    v12 = *(int **)(v9 + 96);
  }
  else
  {
    v12 = (int *)v19;
  }
  CalcSBStuff(a1, v12, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64 *)a1, a3, v13, v14);
  xxxDrawSB2(a1, (struct tagSBCALC *)v12, a2, a3, WndSBDisableFlags);
}
