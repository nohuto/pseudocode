/*
 * XREFs of ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callers:
 *     xxxConsoleControl
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall xxxUserNotifyConsoleApplication(struct _CONSOLE_PROCESS_INFO *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  char v5; // si
  char v6; // di
  char v7; // r14
  ULONG ProcessID; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  ForegroundLaunch *v11; // r8
  struct _EPROCESS *v12; // rdx
  int inited; // r14d
  char v15; // r14
  unsigned int v16; // ebx
  int v17; // ebx
  ULONG v18; // edi
  __int64 v19; // rax
  char v20; // di
  ULONG v21; // ebx
  __int64 v22; // rax
  char v23; // di
  ULONG v24; // ebx
  __int64 v25; // rax
  __int64 v26; // [rsp+48h] [rbp-19h]
  PVOID v27; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-1h]
  char v29; // [rsp+6Ch] [rbp+Bh]
  ForegroundLaunch *v30; // [rsp+70h] [rbp+Fh]
  __int64 v31; // [rsp+88h] [rbp+27h]

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 19840) )
  {
    return 3221225506LL;
  }
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ProcessID = a1->ProcessID;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xBu,
      (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
      ProcessID);
  }
  CLockProcessByPid::CLockProcessByPid((__int64)&v27, (int)a1->ProcessID, 0, v4, 1);
  v11 = v30;
  if ( v30 )
  {
    inited = xxxSetProcessInitState((__int64)v30, 0LL);
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = a1->ProcessID;
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        LODWORD(v26) = v24;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v5,
          v23,
          *(void **)(v25 + 70528),
          3u,
          3u,
          0xEu,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          v26);
      }
    }
    else if ( (a1->Flags & 1) != 0 )
    {
      ForegroundLaunch::ApplyForegroundPolicyConsole(v30, v12);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = a1->ProcessID;
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        LODWORD(v26) = v21;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v5,
          v20,
          *(void **)(v22 + 70528),
          4u,
          3u,
          0xDu,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          v26);
      }
    }
    if ( v30 )
    {
      if ( (v29 & 8) != 0 )
      {
        *((_QWORD *)PtiCurrent() + 47) = v31;
      }
      CLockProcessByPid::_Cleanup(&v27);
    }
    return (unsigned int)inited;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = v28;
      v18 = a1->ProcessID;
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      LODWORD(v26) = v18;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v5,
        v15,
        *(void **)(v19 + 70528),
        3u,
        3u,
        0xCu,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
        v26,
        v17);
      v11 = v30;
    }
    v16 = v28;
    if ( v11 )
    {
      if ( (v29 & 8) != 0 )
      {
        *((_QWORD *)PtiCurrent() + 47) = v31;
      }
      CLockProcessByPid::_Cleanup(&v27);
    }
    return v16;
  }
}
