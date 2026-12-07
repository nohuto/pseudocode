/*
 * XREFs of ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 * Callers:
 *     xxxEndScroll
 *     xxxSetScrollBar
 * Callees:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     CalcSBStuff
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_ql
 *     xxxDefWindowProc
 */

void __fastcall DrawThumb(struct tagWND *a1, struct tagSBCALC *a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // di
  char v9; // si
  HDC DCEx; // rbp
  __int64 v11; // r8
  __int64 v12; // r9
  char WndSBDisableFlags; // si
  HBRUSH v14; // rbx
  __int64 v15; // rdi
  HDC v16; // rdx
  __int64 UserSessionState; // rax
  __int64 v18; // [rsp+28h] [rbp-90h]
  __int64 v19; // [rsp+38h] [rbp-80h]
  int v20[26]; // [rsp+50h] [rbp-68h] BYREF

  memset_0(v20, 0, 0x40uLL);
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v9 || v8 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6, v7);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v9,
      v8,
      *(void **)(UserSessionState + 70528),
      5u,
      v18,
      0x1Au,
      v19);
  }
  DCEx = _GetDCEx((HWND)a1, 0LL, 0x10001u);
  CalcSBStuff(a1, v20, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64 *)a1, a3, v11, v12);
  v14 = (HBRUSH)xxxDefWindowProc((int)a1, 311, (int)DCEx, *(_QWORD *)a1);
  v15 = GreSelectBrush((__int64)DCEx, (__int64)v14);
  DrawThumb2(a1, (struct tagSBCALC *)v20, DCEx, v14, a3, WndSBDisableFlags);
  GreSelectBrush((__int64)DCEx, v15);
  _ReleaseDC((HWND)DCEx, v16);
}
