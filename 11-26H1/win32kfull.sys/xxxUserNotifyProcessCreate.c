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

__int64 __fastcall xxxUserNotifyProcessCreate(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  char v5; // si
  char v6; // di
  char v7; // bl
  char v8; // bp
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  char v11; // si
  int v12; // ebx
  __int64 v13; // rax
  int W32ProcessImpl; // ebx
  char v15; // si
  char v16; // bp
  int CurrentWin32kSessionId; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // si
  __int64 v23; // rax
  unsigned __int64 ProcessInfo; // rax
  char v25; // bp
  char v26; // r14
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // si
  __int64 v33; // rax
  __int64 v35; // [rsp+40h] [rbp-88h]
  __int64 v36; // [rsp+48h] [rbp-80h]
  char v37[8]; // [rsp+50h] [rbp-78h] BYREF
  int v38; // [rsp+58h] [rbp-70h]
  __int64 v39; // [rsp+68h] [rbp-60h]

  v4 = a1;
  v5 = a2;
  if ( (a2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 295);
  }
  if ( (v5 & 3) == 0 )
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
  CLockProcessByPid::CLockProcessByPid((__int64)v37, v4, 512, a4, (v5 & 0x10) == 0);
  v10 = v39;
  if ( v39 )
  {
    if ( (v5 & 0x10) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v20 = W32GetUserSessionState(v19, v18);
        LODWORD(v35) = v4;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v20 + 70528),
          4u,
          3u,
          0x11u,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          v35,
          CurrentWin32kSessionId);
        v10 = v39;
      }
      if ( PsGetProcessWin32Process(v10) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 327);
      }
      W32ProcessImpl = AllocateW32ProcessImpl(v39);
      if ( W32ProcessImpl >= 0 )
      {
        ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v37);
        *(_QWORD *)(ProcessInfo + 808) |= 0x10000000uLL;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v21 = WPP_GLOBAL_Control->Flags[0], (v21 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v23 = W32GetUserSessionState(v21, &WPP_GLOBAL_Control);
          LODWORD(v36) = W32ProcessImpl;
          LODWORD(v35) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v22,
            *(void **)(v23 + 70528),
            3u,
            3u,
            0x12u,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
            v35,
            v36);
        }
      }
    }
    else
    {
      if ( (v5 & 0x20) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetCurrentWin32kSessionId();
          v30 = W32GetUserSessionState(v29, v28);
          LODWORD(v35) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            *(void **)(v30 + 70528),
            4u,
            3u,
            0x13u,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
            v35,
            v27);
          v10 = v39;
        }
      }
      W32ProcessImpl = xxxSetProcessInitState(v10, (unsigned int)((v5 & 1) == 0) + 1);
      if ( W32ProcessImpl < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v6 = 0;
        }
        v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
          LODWORD(v36) = W32ProcessImpl;
          LODWORD(v35) = v4;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v32,
            *(void **)(v33 + 70528),
            3u,
            3u,
            0x14u,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
            v35,
            v36);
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
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = v38;
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      LODWORD(v35) = v4;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v11,
        *(void **)(v13 + 70528),
        3u,
        3u,
        0x10u,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
        v35,
        v12);
    }
    W32ProcessImpl = v38;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v37);
  return (unsigned int)W32ProcessImpl;
}
