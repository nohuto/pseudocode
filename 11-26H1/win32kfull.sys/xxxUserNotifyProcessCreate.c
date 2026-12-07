/*
 * XREFs of ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 * Callers:
 *     NtUserNotifyProcessCreate
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall xxxUserNotifyProcessCreate(int a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  char v6; // di
  char v7; // bl
  char v8; // bp
  __int64 UserSessionState; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  char v12; // si
  int v13; // ebx
  __int64 v14; // rax
  int W32ProcessImpl; // ebx
  char v16; // si
  char v17; // bp
  int CurrentWin32kSessionId; // ebx
  char v19; // dl
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  ULONG v23; // ecx
  __int64 v24; // r8
  char v25; // si
  __int64 v26; // rax
  unsigned __int64 ProcessInfo; // rax
  char v28; // bp
  char v29; // r14
  int v30; // ebx
  char v31; // dl
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rax
  char v35; // dl
  __int64 v36; // r8
  char v37; // si
  __int64 v38; // rax
  __int64 v40; // [rsp+40h] [rbp-88h]
  __int64 v41; // [rsp+48h] [rbp-80h]
  char v42[8]; // [rsp+50h] [rbp-78h] BYREF
  int v43; // [rsp+58h] [rbp-70h]
  __int64 v44; // [rsp+68h] [rbp-60h]

  v4 = a1;
  if ( (a2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 295);
  }
  if ( (a2 & 3) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 299);
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xFu,
      (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
      v4);
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v42, v4, 512, a4, (a2 & 0x10) == 0);
  v11 = v44;
  if ( v44 )
  {
    if ( (a2 & 0x10) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v22 = W32GetUserSessionState(v20, v19, v21);
        LODWORD(v40) = v4;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v22 + 70528),
          4u,
          3u,
          0x11u,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          v40,
          CurrentWin32kSessionId);
        v11 = v44;
      }
      if ( PsGetProcessWin32Process(v11) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 327);
      }
      W32ProcessImpl = AllocateW32ProcessImpl(v44);
      if ( W32ProcessImpl >= 0 )
      {
        ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v42);
        *(_QWORD *)(ProcessInfo + 808) |= 0x10000000uLL;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v23 = WPP_GLOBAL_Control->Flags[0], (v23 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(v23, (unsigned __int8)&WPP_GLOBAL_Control, v24);
          LODWORD(v41) = W32ProcessImpl;
          LODWORD(v40) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v25,
            *(void **)(v26 + 70528),
            3u,
            3u,
            0x12u,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
            v40,
            v41);
        }
      }
    }
    else
    {
      if ( (a2 & 0x20) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetCurrentWin32kSessionId();
          v34 = W32GetUserSessionState(v32, v31, v33);
          LODWORD(v40) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v34 + 70528),
            4u,
            3u,
            0x13u,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
            v40,
            v30);
          v11 = v44;
        }
      }
      W32ProcessImpl = xxxSetProcessInitState(v11, (unsigned int)((a2 & 1) == 0) + 1, v11, v10);
      if ( W32ProcessImpl < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v38 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v35, v36);
          LODWORD(v41) = W32ProcessImpl;
          LODWORD(v40) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v37,
            *(void **)(v38 + 70528),
            3u,
            3u,
            0x14u,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
            v40,
            v41);
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = v43;
      v14 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned __int8)&WPP_GLOBAL_Control, 0LL);
      LODWORD(v40) = v4;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v12,
        *(void **)(v14 + 70528),
        3u,
        3u,
        0x10u,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
        v40,
        v13);
    }
    W32ProcessImpl = v43;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v42);
  return (unsigned int)W32ProcessImpl;
}
