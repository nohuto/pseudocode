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

void __fastcall DrawThumb(struct tagWND *a1, struct tagSBCALC *a2, int a3)
{
  __int64 v5; // rdx
  char v6; // di
  char v7; // si
  HDC DCEx; // rbp
  char WndSBDisableFlags; // si
  HBRUSH v10; // rbx
  __int64 v11; // rdi
  HDC v12; // rdx
  __int64 UserSessionState; // rax
  __int64 v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+38h] [rbp-80h]
  int v16[26]; // [rsp+50h] [rbp-68h] BYREF

  memset_0(v16, 0, 0x40uLL);
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v7 || v6 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v7,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      v14,
      0x1Au,
      v15);
  }
  DCEx = _GetDCEx((HWND)a1, 0LL, 0x10001u);
  CalcSBStuff(a1, v16, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64 *)a1, a3);
  v10 = (HBRUSH)xxxDefWindowProc((int)a1, 311, (int)DCEx, *(_QWORD *)a1);
  v11 = GreSelectBrush((__int64)DCEx, (__int64)v10);
  DrawThumb2(a1, (struct tagSBCALC *)v16, DCEx, v10, a3, WndSBDisableFlags);
  GreSelectBrush((__int64)DCEx, v11);
  _ReleaseDC((HWND)DCEx, v12);
}
