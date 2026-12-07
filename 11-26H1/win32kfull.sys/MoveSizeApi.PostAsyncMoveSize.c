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
  int v12; // edx
  char *v13; // rdi
  __int64 v14; // r8
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  bool result; // al
  unsigned int ThreadId; // eax
  struct tagTHREADINFO *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // edx
  __int64 v24; // r8
  char v25; // si
  char v26; // bp
  __int64 v27; // rbx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // r8
  char v31; // si
  char v32; // bp
  __int64 v33; // rbx
  __int64 v34; // rax
  MoveSizeApi *v35; // [rsp+90h] [rbp+8h] BYREF
  struct tagWND *v36; // [rsp+A0h] [rbp+18h]

  v36 = a3;
  v35 = this;
  v4 = (struct tagQ **)*((_QWORD *)a2 + 2);
  x = a4.x;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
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
      HIDWORD(v36),
      x);
  }
  v13 = (char *)Win32AllocPoolZInit(16LL, 1936549205LL);
  if ( !v13 )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 70528),
        2u,
        1u,
        0x7Du,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    return 0;
  }
  ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v35);
  *(_QWORD *)(v13 + 4) = a3;
  *(_DWORD *)v13 = ThreadId;
  *((_DWORD *)v13 + 3) = x;
  if ( !(unsigned __int8)IsCapturedByThread((__int64)&v35) )
  {
    MoveSizeApi::xxxCheckForMoveSizeTouchCapture(v35, v20, v21, v22);
  }
  if ( !xxxSetForegroundWindowWithOptions((__int64)a2, 2LL, 0LL, 0LL) )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = *(_QWORD *)a2;
      v28 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v23, v24);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v28 + 70528),
        3u,
        1u,
        0x7Eu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v27);
    }
  }
  if ( !(unsigned int)PostEventMessageEx(
                        (struct tagTHREADINFO *)v4,
                        v4[58],
                        32LL,
                        a2,
                        0,
                        (unsigned __int64)v13,
                        0LL,
                        0LL) )
  {
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = *(_QWORD *)a2;
      v34 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v29, v30);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v34 + 70528),
        2u,
        1u,
        0x7Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v33);
    }
    Win32FreePool(v13);
    return 0;
  }
  result = 1;
  *((_QWORD *)v35 + 170) |= 0x8000000000uLL;
  return result;
}
