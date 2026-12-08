/*
 * XREFs of ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callers:
 *     NtUserEnterMoveSizeLoop
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 */

bool __fastcall MoveSizeApi::PostAsyncMoveSize(
        MoveSizeApi *this,
        struct tagTHREADINFO *a2,
        struct tagWND *a3,
        struct tagPOINT a4)
{
  struct tagQ **v4; // r13
  LONG x; // r15d
  char v8; // si
  char v9; // bp
  __int64 v10; // rdi
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  char *v13; // rdi
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  bool result; // al
  unsigned int ThreadId; // eax
  struct tagTHREADINFO *v19; // rdx
  __int64 v20; // rdx
  char v21; // si
  char v22; // bp
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rdx
  char v26; // si
  char v27; // bp
  __int64 v28; // rbx
  __int64 v29; // rax
  MoveSizeApi *v30; // [rsp+90h] [rbp+8h] BYREF
  struct tagWND *v31; // [rsp+A0h] [rbp+18h]

  v31 = a3;
  v30 = this;
  v4 = (struct tagQ **)*((_QWORD *)a2 + 2);
  x = a4.x;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      1u,
      0x7Cu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v10,
      (_DWORD)a3,
      HIDWORD(v31),
      x);
  }
  v13 = (char *)Win32AllocPoolZInit(16LL, 1936549205LL);
  if ( !v13 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 70528),
        2u,
        1u,
        0x7Du,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    return 0;
  }
  ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v30);
  *(_QWORD *)(v13 + 4) = a3;
  *(_DWORD *)v13 = ThreadId;
  *((_DWORD *)v13 + 3) = x;
  if ( !(unsigned __int8)IsCapturedByThread((__int64)&v30) )
  {
    MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v30, v19);
  }
  if ( !xxxSetForegroundWindowWithOptions((__int64)a2, 2LL, 0, 0) )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(_QWORD *)a2;
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v24 + 70528),
        3u,
        1u,
        0x7Eu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v23);
    }
  }
  if ( !(unsigned int)PostEventMessageEx(
                        (struct tagTHREADINFO *)v4,
                        v4[58],
                        0x20u,
                        a2,
                        0,
                        (unsigned __int64)v13,
                        0LL,
                        0LL) )
  {
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *(_QWORD *)a2;
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v29 + 70528),
        2u,
        1u,
        0x7Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v28);
    }
    Win32FreePool(v13);
    return 0;
  }
  result = 1;
  *((_QWORD *)v30 + 170) |= 0x8000000000uLL;
  return result;
}
