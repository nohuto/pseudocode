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
  int v2; // edx
  __int64 v3; // r8
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edi
  char v9; // bl
  char v10; // si
  void *v11; // r9
  char v12; // bl
  char v13; // si
  void *v14; // r9
  char v15; // bl
  char v16; // si
  void *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // bl
  char v21; // si
  void *v22; // r9

  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent();
  v5 = *((_QWORD *)v4 + 61);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(v6 + 176);
  v8 = 0;
  if ( !v7 || !*(_QWORD *)(v6 + 168) )
  {
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v2, v3) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        v22,
        4u,
        2u,
        0x2Au,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_41;
  }
  if ( *((_QWORD *)v4 + 57) != v7 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v2, v3) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v11,
        4u,
        2u,
        0x2Bu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
LABEL_41:
    UserSetLastError(5);
    goto LABEL_42;
  }
  if ( *(_QWORD *)(v5 + 5440) )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v2, v3) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        4u,
        2u,
        0x2Cu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_41;
  }
  if ( !*(_DWORD *)(v5 + 5424) )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v2, v3) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v17,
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
  RtlWriteULong64ToUser(a1, *(_QWORD *)(v5 + 5432));
  SetIAMThreadInfo(v5, (__int64)v4);
  v8 = 1;
LABEL_42:
  UserSessionSwitchLeaveCrit(v19, v18);
  return v8;
}
