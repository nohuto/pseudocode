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
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // edx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  char v7; // di
  char v8; // si
  __int64 v9; // rax
  __int64 v10; // rdx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // r8
  char v13; // si
  char v14; // bp
  __int64 v15; // rax
  unsigned __int16 PromotablePointerIdForThread; // ax
  int v18; // edx
  __int64 v19; // r8
  int v20; // r12d
  char v21; // di
  char v22; // si
  __int64 UserSessionState; // rax
  char v24; // di
  char v25; // r15
  char v26; // r13
  __int64 v27; // rax
  __int64 v28; // r8
  char v29; // si
  __int64 v30; // rax
  __int64 v31; // [rsp+40h] [rbp-98h]
  struct tagTHREADINFO *v32; // [rsp+E0h] [rbp+8h] BYREF

  v32 = (struct tagTHREADINFO *)EnterCrit(0LL, 0LL);
  if ( *((_DWORD *)v32 + 360) != 2 )
  {
    PromotablePointerIdForThread = GetPromotablePointerIdForThread((__int64)v32, v0, v1, v2);
    v20 = PromotablePointerIdForThread;
    v6 = 0LL;
    if ( !PromotablePointerIdForThread )
    {
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v18, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(UserSessionState + 70528),
          3u,
          0xAu,
          0x73u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      goto LABEL_11;
    }
    v24 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v18, v19);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 70528),
        4u,
        0xAu,
        0x74u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v20);
    }
    if ( !(unsigned int)xxxPromotePointerToMouse(v20, 0x10001u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v24 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v10, v28);
        LODWORD(v31) = v20;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v24,
          v29,
          *(void **)(v30 + 70528),
          3u,
          0xAu,
          0x75u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          v31);
      }
      goto LABEL_11;
    }
LABEL_19:
    v6 = 1LL;
    goto LABEL_20;
  }
  v6 = 0LL;
  if ( (unsigned __int8)IsCapturedByThread((__int64)&v32) )
  {
    SetMiPPromotion(v32, 582LL, v4, v5);
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v10, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 70528),
        4u,
        0xAu,
        0x72u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_19;
  }
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v3, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 70528),
      3u,
      0xAu,
      0x71u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
  }
LABEL_11:
  UserSetLastError(5023);
LABEL_20:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v6;
}
