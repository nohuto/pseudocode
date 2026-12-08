/*
 * XREFs of NtUserConvertPrimaryPointerToMouseDrag
 * Callers:
 *     <none>
 * Callees:
 *     GetPromotablePointerIdForThread
 *     SetMiPPromotion
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxPromotePointerToMouse
 */

__int64 NtUserConvertPrimaryPointerToMouseDrag()
{
  __int64 v0; // rdx
  __int64 v1; // rdx
  __int64 v2; // rbx
  char v3; // di
  char v4; // si
  __int64 v5; // rax
  __int64 v6; // rdx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // si
  char v9; // bp
  __int64 v10; // rax
  unsigned __int16 PromotablePointerIdForThread; // ax
  __int64 v13; // rdx
  int v14; // r12d
  char v15; // di
  char v16; // si
  __int64 UserSessionState; // rax
  char v18; // di
  char v19; // r15
  char v20; // r13
  __int64 v21; // rax
  char v22; // si
  __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp-98h]
  struct tagTHREADINFO *v25; // [rsp+E0h] [rbp+8h] BYREF

  v25 = (struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  if ( *((_DWORD *)v25 + 360) != 2 )
  {
    PromotablePointerIdForThread = GetPromotablePointerIdForThread((__int64)v25, v0);
    v14 = PromotablePointerIdForThread;
    v2 = 0LL;
    if ( !PromotablePointerIdForThread )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(UserSessionState + 70528),
          3u,
          0xAu,
          0x73u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      goto LABEL_11;
    }
    v18 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 70528),
        4u,
        0xAu,
        0x74u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v14);
    }
    if ( !(unsigned int)xxxPromotePointerToMouse(v14, 0x10001u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v18 = 0;
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        LODWORD(v24) = v14;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v18,
          v22,
          *(void **)(v23 + 70528),
          3u,
          0xAu,
          0x75u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          v24);
      }
      goto LABEL_11;
    }
LABEL_19:
    v2 = 1LL;
    goto LABEL_20;
  }
  v2 = 0LL;
  if ( (unsigned __int8)IsCapturedByThread((__int64)&v25) )
  {
    SetMiPPromotion(v25, 582);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 70528),
        4u,
        0xAu,
        0x72u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_19;
  }
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v5 = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(v5 + 70528),
      3u,
      0xAu,
      0x71u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
  }
LABEL_11:
  UserSetLastError(5023);
LABEL_20:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v2;
}
