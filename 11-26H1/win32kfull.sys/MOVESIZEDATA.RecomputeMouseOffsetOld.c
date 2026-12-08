/*
 * XREFs of ?RecomputeMouseOffsetOld@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 */

void __fastcall MOVESIZEDATA::RecomputeMouseOffsetOld(MOVESIZEDATA *this, const struct tagRECT *a2)
{
  int v3; // r13d
  int v4; // r15d
  int v5; // r12d
  char v6; // r14
  char v7; // bp
  int v8; // edi
  int v9; // ebx
  __int64 UserSessionState; // rax
  LONG top; // [rsp+C0h] [rbp+8h]
  LONG left; // [rsp+C8h] [rbp+10h]
  int v13; // [rsp+D0h] [rbp+18h]

  v3 = *((_DWORD *)this + 65);
  left = a2->left;
  v4 = a2->left - v3;
  v5 = a2->top - *((_DWORD *)this + 66);
  v13 = *((_DWORD *)this + 66);
  top = a2->top;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v7 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v6 || v7 )
  {
    v8 = *((_DWORD *)this + 43);
    v9 = *((_DWORD *)this + 42);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_dddddddd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x1Fu,
      (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
      v4,
      v5,
      v9,
      v8,
      v3,
      v13,
      left,
      top);
  }
  *((_DWORD *)this + 42) = v4;
  *((_DWORD *)this + 43) = v5;
}
