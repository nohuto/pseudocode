/*
 * XREFs of NtUserAcquireIAMKey
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlWriteULong64ToUser
 *     SetIAMThreadInfo
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserAcquireIAMKey(_QWORD *a1)
{
  __int64 v2; // rdx
  struct tagTHREADINFO *v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // edi
  char v8; // bl
  char v9; // si
  void *v10; // r9
  char v11; // bl
  char v12; // si
  void *v13; // r9
  char v14; // bl
  char v15; // si
  void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // bl
  char v20; // si
  void *v21; // r9

  EnterCrit(0LL, 0LL);
  v3 = PtiCurrent();
  v4 = *((_QWORD *)v3 + 61);
  v5 = *(_QWORD *)(v4 + 8);
  v6 = *(_QWORD *)(v5 + 176);
  v7 = 0;
  if ( !v6 || !*(_QWORD *)(v5 + 168) )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v2) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        v21,
        4u,
        2u,
        0x2Au,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_41;
  }
  if ( *((_QWORD *)v3 + 57) != v6 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v2) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        v10,
        4u,
        2u,
        0x2Bu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
LABEL_41:
    UserSetLastError(5);
    goto LABEL_42;
  }
  if ( *(_QWORD *)(v4 + 5440) )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v2) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        4u,
        2u,
        0x2Cu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_41;
  }
  if ( !*(_DWORD *)(v4 + 5424) )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v2) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        v16,
        4u,
        2u,
        0x2Du,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_41;
  }
  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlWriteULong64ToUser(a1, *(_QWORD *)(v4 + 5432));
  SetIAMThreadInfo(v4, (__int64)v3);
  v7 = 1;
LABEL_42:
  UserSessionSwitchLeaveCrit(v18, v17);
  return v7;
}
