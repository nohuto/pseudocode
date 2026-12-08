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
  __int64 v7; // rdx
  char v8; // di
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // di
  WPP_TRACE_CONTROL_BLOCK *v15; // rdx
  char v16; // r12
  __int64 UserSessionState; // rax
  unsigned int v18; // r12d
  __int64 v19; // rsi
  char IsValid; // al
  char v21; // bl
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // si
  char v25; // r12
  __int64 v26; // rax
  char v27; // bl
  char v28; // si
  __int64 v29; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v31; // rdx
  __int64 v32; // [rsp+40h] [rbp-68h]
  __int64 v33; // [rsp+48h] [rbp-60h]
  __int64 v34; // [rsp+50h] [rbp-58h]
  BOOL v35; // [rsp+B0h] [rbp+8h]
  int v37; // [rsp+C4h] [rbp+1Ch]
  unsigned int ProcessId; // [rsp+C8h] [rbp+20h]

  v37 = HIDWORD(a3);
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
    v14 = 1;
    v35 = v37 == 1;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v11 = WPP_GLOBAL_Control->Flags[0];
      if ( (v11 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v3 = 1;
      }
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v11, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v3,
        v16,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x11u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        ProcessId,
        v4,
        v37);
    }
    v18 = 0;
    v19 = a1 + 96;
    while ( 1 )
    {
      IsValid = CProcessAsPid::IsValid((CProcessAsPid *)v19, (__int64)v15, v12, v13);
      v15 = 0LL;
      if ( !IsValid )
      {
        break;
      }
      ++v18;
      v19 += 32LL;
      if ( v18 >= 0xA )
      {
        goto LABEL_29;
      }
    }
    if ( !CProcessAsPid::Store((CProcessAsPid *)v19, a2) )
    {
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = 0LL;
LABEL_29:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v14 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v32) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v21,
          *(void **)(v22 + 70528),
          3u,
          2u,
          0x14u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v32);
      }
      goto LABEL_56;
    }
    *(_DWORD *)(v19 + 20) = v35;
    *(_DWORD *)(v19 + 16) = v4;
    *(_QWORD *)(v19 + 24) = PsGetProcessCreateTimeQuadPart(a2);
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
      LODWORD(v34) = v37;
      LODWORD(v33) = v4;
      LODWORD(v32) = ProcessId;
      WPP_RECORDER_AND_TRACE_SF_Ddd(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70528),
        4u,
        2u,
        0x12u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v32,
        v33,
        v34);
    }
    if ( v35 )
    {
      v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
        LODWORD(v32) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 70528),
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v32);
      }
      ProcessWin32Process = PsGetProcessWin32Process((__int64)a2);
      v31 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v31 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
      CForegroundLaunch::_ApplyBoost(a1, v31, 1u);
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 70528),
        3u,
        2u,
        0x10u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
  }
LABEL_56:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
}
