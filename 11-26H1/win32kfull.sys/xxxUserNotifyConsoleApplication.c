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

__int64 __fastcall xxxUserNotifyConsoleApplication(struct _CONSOLE_PROCESS_INFO *a1, int a2, __int64 a3)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // si
  char v8; // di
  char v9; // r14
  ULONG ProcessID; // ebx
  __int64 UserSessionState; // rax
  int v12; // edx
  __int64 v13; // r9
  ForegroundLaunch *v14; // r8
  struct _EPROCESS *v15; // rdx
  __int64 v16; // r8
  int inited; // r14d
  char v19; // r14
  unsigned int v20; // ebx
  int v21; // ebx
  ULONG v22; // edi
  __int64 v23; // rax
  char v24; // di
  ULONG v25; // ebx
  __int64 v26; // rax
  char v27; // di
  ULONG v28; // ebx
  __int64 v29; // rax
  __int64 v30; // [rsp+48h] [rbp-19h]
  PVOID v31; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-1h]
  char v33; // [rsp+6Ch] [rbp+Bh]
  ForegroundLaunch *v34; // [rsp+70h] [rbp+Fh]
  __int64 v35; // [rsp+88h] [rbp+27h]

  if ( !*(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 19840) )
  {
    return 3221225506LL;
  }
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ProcessID = a1->ProcessID;
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v4, v5);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xBu,
      (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
      ProcessID);
  }
  CLockProcessByPid::CLockProcessByPid((__int64)&v31, (int)a1->ProcessID, 0, v6, 1);
  v14 = v34;
  if ( v34 )
  {
    inited = xxxSetProcessInitState((__int64)v34, 0LL, (__int64)v34, v13);
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = a1->ProcessID;
        v29 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v15, v16);
        LODWORD(v30) = v28;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v27,
          *(void **)(v29 + 70528),
          3u,
          3u,
          0xEu,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          v30);
      }
    }
    else if ( (a1->Flags & 1) != 0 )
    {
      ForegroundLaunch::ApplyForegroundPolicyConsole(v34, v15, v16);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = a1->ProcessID;
        v26 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v15, v16);
        LODWORD(v30) = v25;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v24,
          *(void **)(v26 + 70528),
          4u,
          3u,
          0xDu,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          v30);
      }
    }
    if ( v34 )
    {
      if ( (v33 & 8) != 0 )
      {
        *((_QWORD *)PtiCurrent() + 47) = v35;
      }
      CLockProcessByPid::_Cleanup(&v31);
    }
    return (unsigned int)inited;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v7 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = v32;
      v22 = a1->ProcessID;
      v23 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, 0LL);
      LODWORD(v30) = v22;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v7,
        v19,
        *(void **)(v23 + 70528),
        3u,
        3u,
        0xCu,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
        v30,
        v21);
      v14 = v34;
    }
    v20 = v32;
    if ( v14 )
    {
      if ( (v33 & 8) != 0 )
      {
        *((_QWORD *)PtiCurrent() + 47) = v35;
      }
      CLockProcessByPid::_Cleanup(&v31);
    }
    return v20;
  }
}
