/*
 * XREFs of ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     GetPromotablePointerIdForThread
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxPromotePointerToMouse
 */

char __fastcall MoveSizeApi::xxxCheckForMoveSizeTouchCapture(
        MoveSizeApi *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 PromotablePointerIdForThread; // ax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edi
  char v9; // bl
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // bl
  char v16; // si
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp-28h]

  PromotablePointerIdForThread = GetPromotablePointerIdForThread((__int64)this, (__int64)a2, a3, a4);
  v8 = PromotablePointerIdForThread;
  if ( !PromotablePointerIdForThread )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v5 = WPP_GLOBAL_Control->Flags[0], (v5 & 1) == 0)
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v5, WPP_GLOBAL_Control, v6, v7);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0x79u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v8);
  }
  if ( !(unsigned int)xxxPromotePointerToMouse(v8, 0x10001u) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13, v14);
      LODWORD(v19) = v8;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 70528),
        2u,
        1u,
        0x7Au,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v19);
    }
    return 0;
  }
  return 1;
}
