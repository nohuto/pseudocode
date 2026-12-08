/*
 * XREFs of ?RecomputeMouseOffset@MOVESIZEDATA@@QEAAXAEBUtagRECT@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 */

void __fastcall MOVESIZEDATA::RecomputeMouseOffset(
        MOVESIZEDATA *this,
        const struct tagRECT *a2,
        const struct tagPOINT *a3)
{
  LONG x; // r13d
  int v5; // r15d
  int v6; // r12d
  char v7; // r14
  char v8; // si
  int v9; // edi
  int v10; // ebx
  __int64 UserSessionState; // rax
  LONG top; // [rsp+C0h] [rbp+8h]
  LONG left; // [rsp+C8h] [rbp+10h]
  LONG y; // [rsp+D0h] [rbp+18h]

  x = a3->x;
  v5 = a2->left - a3->x;
  left = a2->left;
  v6 = a2->top - a3->y;
  y = a3->y;
  top = a2->top;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v8 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v7 || v8 )
  {
    v9 = *((_DWORD *)this + 43);
    v10 = *((_DWORD *)this + 42);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_dddddddd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x1Eu,
      (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
      v5,
      v6,
      v10,
      v9,
      x,
      y,
      left,
      top);
  }
  *((_DWORD *)this + 42) = v5;
  *((_DWORD *)this + 43) = v6;
}
