/*
 * XREFs of ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     EditionApplyForegroundPolicyStartingApp
 * Callees:
 *     ?_AppStarting_Set@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_sD
 */

void __fastcall CForegroundLaunch::ApplyForegroundPolicy(
        CForegroundLaunch *this,
        struct tagPROCESSINFO *a2,
        __int64 a3)
{
  char v3; // r13
  CForegroundLaunch *v5; // r14
  char v6; // di
  char v7; // r14
  int v8; // ebx
  __int64 v9; // rax
  char v10; // di
  int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int i; // r15d
  char *v16; // r14
  int v17; // ecx
  __int64 UserSessionState; // rax
  int v19; // edx
  __int64 v20; // r8
  int v21; // edx
  char v22; // bl
  void *v23; // r9
  int v24; // edx
  char v25; // bl
  void *v26; // r9
  char v27; // r12
  char v28; // r13
  __int64 v29; // rax
  int v30; // eax
  char v31; // bl
  __int64 v32; // rax
  char v33; // r13
  __int64 v34; // rax
  struct W32_PUSH_LOCK *v35; // r13
  char v36; // bp
  int v37; // ebx
  void *v38; // r9
  const char *v39; // rax
  char v40; // r14
  __int64 v41; // rax
  char v42; // bl
  void *v43; // r9
  char v44; // bl
  void *v45; // r9
  __int64 v46; // [rsp+20h] [rbp-68h]
  __int64 v47; // [rsp+40h] [rbp-48h]
  char v49; // [rsp+A0h] [rbp+18h]
  char v50; // [rsp+A0h] [rbp+18h]
  unsigned int ProcessId; // [rsp+A8h] [rbp+20h]

  v3 = 0;
  v5 = this;
  if ( !*((_BYTE *)this + 440) )
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
    CForegroundLaunch::_AppStarting_Set(v5, a2);
    v10 = 1;
    v11 = 1;
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)a2);
    for ( i = 0; i < 0xA; ++i )
    {
      v16 = (char *)v5 + 32 * i + 96;
      if ( (struct tagPROCESSINFO *)CProcessAsPid::GetProcessInfo((CProcessAsPid *)v16, v12, v13, v14) == a2 )
      {
        v11 = *((_DWORD *)v16 + 4);
        if ( !v11 || v11 == 4 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 500);
        }
        if ( !*((_DWORD *)v16 + 5) )
        {
          *(_QWORD *)v16 = 0LL;
          *((_QWORD *)v16 + 1) = 0LL;
          *((_QWORD *)v16 + 2) = 0LL;
          *((_QWORD *)v16 + 3) = 0LL;
        }
        break;
      }
      v5 = this;
    }
    v17 = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v3 = 1;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_dD(
        WPP_GLOBAL_Control->Logger,
        v3,
        v49,
        *(void **)(UserSessionState + 70528),
        v46,
        2u,
        0x16u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v17, v12, v13) + 68144) & 0x8000000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v45 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v20) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v44,
          v45,
          4u,
          2u,
          0x17u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          ProcessId);
      }
      goto LABEL_108;
    }
    if ( (unsigned int)IsImmersiveAppRestricted((__int64)a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v21, 0LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v22,
          v23,
          4u,
          2u,
          0x18u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          ProcessId);
      }
LABEL_108:
      v35 = this;
LABEL_109:
      W32ReleasePushLockExclusiveEx(v35, 0);
      return;
    }
    v24 = *((_DWORD *)a2 + 3);
    if ( (v24 & 0x40) == 0 )
    {
      if ( v11 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 539);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, 0LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v25,
          v26,
          4u,
          2u,
          0x19u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          ProcessId);
      }
      goto LABEL_108;
    }
    if ( v11 == 2 )
    {
      if ( (v24 & 0x100) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 554);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v43 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, 0LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v42,
          v43,
          4u,
          2u,
          0x1Au,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          ProcessId);
      }
      goto LABEL_108;
    }
    if ( v11 == 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, 0LL);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v40,
          *(void **)(v41 + 70528),
          4u,
          2u,
          0x1Bu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          ProcessId);
      }
      *((_DWORD *)a2 + 3) |= 0x100u;
      goto LABEL_108;
    }
    if ( v11 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 573);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v27 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, 0LL);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 70528),
        4u,
        2u,
        0x1Cu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        ProcessId);
    }
    v30 = *((_DWORD *)a2 + 3);
    if ( (v30 & 0x100) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v31,
          *(void **)(v32 + 70528),
          4u,
          2u,
          0x1Du,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
      }
      goto LABEL_108;
    }
    if ( v30 >= 0 )
    {
      v35 = this;
      if ( !CForegroundLaunch::_CheckAllowForeground(this, a2) )
      {
        goto LABEL_75;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v33 = 0;
      }
      v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, 0LL);
        LODWORD(v47) = ProcessId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v33,
          v50,
          *(void **)(v34 + 70528),
          4u,
          2u,
          0x1Eu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v47);
      }
      v35 = this;
    }
    *((_DWORD *)a2 + 3) |= 0x100u;
LABEL_75:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v37 = *((_DWORD *)a2 + 3);
      v38 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, 0LL) + 70528);
      v39 = "given";
      if ( (v37 & 0x100) == 0 )
      {
        v39 = "NOT given";
      }
      WPP_RECORDER_AND_TRACE_SF_sD(
        WPP_GLOBAL_Control->Logger,
        v10,
        v36,
        v38,
        v46,
        2u,
        0x1Fu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v39);
    }
    goto LABEL_109;
  }
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *((_DWORD *)a2 + 14);
    v9 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v9 + 70528),
      4u,
      2u,
      0x15u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
      v8);
  }
}
