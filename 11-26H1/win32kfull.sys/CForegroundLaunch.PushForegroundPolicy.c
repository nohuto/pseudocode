/*
 * XREFs of ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 * Callers:
 *     EditionPushProcessLaunchForegroundPolicyEx
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?IsValid@CProcessAsPid@@QEBA_NXZ
 *     ?Store@CProcessAsPid@@QEAA_NPEAU_EPROCESS@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall CForegroundLaunch::PushForegroundPolicy(__int64 a1, _KPROCESS *a2, __int64 a3)
{
  char v3; // si
  int v4; // ebx
  int v7; // edx
  __int64 v8; // r8
  char v9; // di
  char v10; // bl
  __int64 v11; // rax
  ULONG v12; // ecx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // di
  WPP_TRACE_CONTROL_BLOCK *v16; // rdx
  char v17; // r12
  __int64 UserSessionState; // rax
  unsigned int v19; // r12d
  __int64 v20; // rsi
  char IsValid; // al
  char v22; // al
  char v23; // bl
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // r8
  char v27; // si
  char v28; // r12
  __int64 v29; // rax
  char v30; // bl
  char v31; // si
  __int64 v32; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v34; // rdx
  __int64 v35; // [rsp+40h] [rbp-68h]
  __int64 v36; // [rsp+48h] [rbp-60h]
  __int64 v37; // [rsp+50h] [rbp-58h]
  BOOL v38; // [rsp+B0h] [rbp+8h]
  int v40; // [rsp+C4h] [rbp+1Ch]
  unsigned int ProcessId; // [rsp+C8h] [rbp+20h]

  v40 = HIDWORD(a3);
  v3 = 0;
  v4 = a3;
  if ( !(_DWORD)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 404);
  }
  if ( v4 == 4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 405);
  }
  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  if ( *(_BYTE *)(a1 + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 410);
  }
  if ( *(_BYTE *)(a1 + 416) )
  {
    ProcessId = (unsigned int)PsGetProcessId(a2);
    v15 = 1;
    v38 = v40 == 1;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v12 = WPP_GLOBAL_Control->Flags[0];
      if ( (v12 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v3 = 1;
      }
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v12, (_DWORD)WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v3,
        v17,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x11u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        ProcessId,
        v4,
        v40);
    }
    v19 = 0;
    v20 = a1 + 96;
    while ( 1 )
    {
      IsValid = CProcessAsPid::IsValid((CProcessAsPid *)v20, (__int64)v16, v13, v14);
      v16 = 0LL;
      if ( !IsValid )
      {
        break;
      }
      ++v19;
      v20 += 32LL;
      if ( v19 >= 0xA )
      {
        goto LABEL_29;
      }
    }
    v22 = CProcessAsPid::Store((CProcessAsPid *)v20, a2);
    LODWORD(v16) = 0;
    if ( !v22 )
    {
      *(_QWORD *)v20 = 0LL;
      *(_QWORD *)(v20 + 8) = 0LL;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
LABEL_29:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v15 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v16, v13);
        LODWORD(v35) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v15,
          v23,
          *(void **)(v24 + 70528),
          3u,
          2u,
          0x14u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v35);
      }
      goto LABEL_56;
    }
    *(_DWORD *)(v20 + 20) = v38;
    *(_DWORD *)(v20 + 16) = v4;
    *(_QWORD *)(v20 + 24) = PsGetProcessCreateTimeQuadPart(a2);
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
      LODWORD(v37) = v40;
      LODWORD(v36) = v4;
      LODWORD(v35) = ProcessId;
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 70528),
        4u,
        2u,
        0x12u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v35,
        v36,
        v37);
    }
    if ( v38 )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
        LODWORD(v35) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 70528),
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v35);
      }
      ProcessWin32Process = PsGetProcessWin32Process((__int64)a2);
      v34 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v34 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
      CForegroundLaunch::_ApplyBoost(a1, v34, 1u);
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 70528),
        3u,
        2u,
        0x10u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
  }
LABEL_56:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
}
