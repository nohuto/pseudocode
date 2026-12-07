/*
 * XREFs of ?RecomputeMouseOffsetOld@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 */

void __fastcall MOVESIZEDATA::RecomputeMouseOffsetOld(
        MOVESIZEDATA *this,
        const struct tagRECT *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // r13d
  int v6; // r15d
  int v7; // r12d
  char v8; // r14
  char v9; // bp
  int v10; // edi
  int v11; // ebx
  __int64 UserSessionState; // rax
  LONG top; // [rsp+C0h] [rbp+8h]
  LONG left; // [rsp+C8h] [rbp+10h]
  int v15; // [rsp+D0h] [rbp+18h]

  v5 = *((_DWORD *)this + 65);
  left = a2->left;
  v6 = a2->left - v5;
  v7 = a2->top - *((_DWORD *)this + 66);
  v15 = *((_DWORD *)this + 66);
  top = a2->top;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v9 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v8 || v9 )
  {
    v10 = *((_DWORD *)this + 43);
    v11 = *((_DWORD *)this + 42);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_dddddddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x1Fu,
      (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
      v6,
      v7,
      v11,
      v10,
      v5,
      v15,
      left,
      top);
  }
  *((_DWORD *)this + 42) = v6;
  *((_DWORD *)this + 43) = v7;
}
