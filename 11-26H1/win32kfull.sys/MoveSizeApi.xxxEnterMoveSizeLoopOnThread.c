/*
 * XREFs of ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callers:
 *     ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 *     NtUserEnterMoveSizeLoop
 * Callees:
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 */

void __fastcall MoveSizeApi::xxxEnterMoveSizeLoopOnThread(
        MoveSizeApi *this,
        struct tagTHREADINFO *a2,
        struct tagWND *a3,
        struct tagPOINT a4)
{
  __int64 x; // r14
  char v7; // si
  int v8; // r12d
  char v9; // bp
  __int64 v10; // rdi
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __m128i si128; // [rsp+60h] [rbp-48h]
  int v17; // [rsp+70h] [rbp-38h]
  MoveSizeApi *v18; // [rsp+B0h] [rbp+8h] BYREF
  struct tagWND *v19; // [rsp+C0h] [rbp+18h]

  v19 = a3;
  v18 = this;
  x = a4.x;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = HIDWORD(v19);
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0x7Bu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v10,
      (_DWORD)a3,
      v8,
      x);
  }
  if ( (unsigned __int8)IsCapturedByThread((__int64)&v18) || MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v18, v12) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = 6553705;
    v14 = W32GetUserSessionState(v13, v12);
    v15 = (unsigned __int16)(si128.m128i_i16[x] - 100);
    zzzSetCursor(*(struct tagCURSOR **)(v14 + 552LL * (__int16)v15 + 23048), v15);
    xxxMoveSize(a2, x, (unsigned __int16)a3 | ((unsigned __int16)v8 << 16));
  }
  else
  {
    MoveSizeApi::xxxMoveSizeWithoutCapture(
      a2,
      a3,
      *(struct tagPOINT *)((char *)v18 + 808),
      (struct tagPOINT)(unsigned int)x);
  }
}
