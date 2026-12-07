/*
 * XREFs of ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 * Callers:
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     GrePatBlt
 *     WPP_RECORDER_AND_TRACE_SF_qldddddd
 */

void __fastcall InvertScrollHilite(HWND hWnd, struct tagSBTRACK *a2, __int64 a3, __int64 a4)
{
  HWND v5; // rbx
  bool v6; // al
  unsigned int *v7; // rcx
  const struct tagRECT *v8; // r13
  __int64 UserSessionState; // rax
  Gre::Base *DCEx; // rbx
  HDC v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-98h]
  __int64 v13; // [rsp+28h] [rbp-90h]
  __int64 v14; // [rsp+38h] [rbp-80h]
  char v16; // [rsp+C8h] [rbp+10h]
  char v17; // [rsp+D0h] [rbp+18h]

  v5 = hWnd;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = &WPP_RECORDER_INITIALIZED;
  v16 = v6;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = (const struct tagRECT *)((char *)a2 + 32);
    LOBYTE(v7) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    UserSessionState = W32GetUserSessionState(v7, WPP_GLOBAL_Control, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_qldddddd(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(UserSessionState + 70528),
      v12,
      v13,
      0x23u,
      v14);
    v5 = hWnd;
  }
  else
  {
    v8 = (const struct tagRECT *)((char *)a2 + 32);
  }
  if ( !IsRectEmptyInl(v8) )
  {
    if ( (*(_DWORD *)a2 & 8) != 0 )
    {
      RecalcTrackRect(a2);
      *(_DWORD *)a2 &= ~8u;
    }
    DCEx = (Gre::Base *)_GetDCEx(v5, 0LL, 0x10001u);
    GrePatBlt(DCEx, v8->left, v8->top, v8->right - v8->left, v8->bottom - v8->top, 5570569);
    _ReleaseDC((HWND)DCEx, v11);
  }
}
