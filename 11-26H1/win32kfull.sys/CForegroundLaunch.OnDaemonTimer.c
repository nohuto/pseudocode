/*
 * XREFs of ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?OnDaemonTimer@LLP_STATE@CForegroundLaunch@@QEAA?AW4TimerResult@12@XZ
 *     ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall CForegroundLaunch::OnDaemonTimer(CForegroundLaunch *this)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  char v5; // r14
  __int64 v6; // r12
  __int64 UserSessionState; // rax
  unsigned int *v8; // rdx
  __int64 v9; // r9
  CForegroundLaunch *v10; // rbx
  CForegroundLaunch *v11; // rdi
  unsigned int *v12; // r8
  __int64 v13; // r13
  __int64 *v14; // r15
  CForegroundLaunch *v15; // rsi
  __int64 v16; // rdx
  char v17; // r12
  int v18; // ebx
  __int64 v19; // rax
  CForegroundLaunch *v20; // rdx
  CForegroundLaunch **v21; // rax
  char *v22; // rdi
  __int64 v23; // r15
  char v24; // si
  char v25; // r14
  int v26; // ebx
  __int64 v27; // rax
  char *v28; // r14
  ULONG v29; // ecx
  signed __int64 ProcessInfo; // r13
  char v31; // r15
  char v32; // r12
  int v33; // ebx
  int v34; // edi
  int v35; // esi
  __int64 v36; // rax
  char v37; // di
  char v38; // si
  int v39; // ebx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // [rsp+40h] [rbp-58h]
  __int64 v46; // [rsp+48h] [rbp-50h]
  __int64 v47; // [rsp+50h] [rbp-48h]
  __int64 v49; // [rsp+B0h] [rbp+18h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v5 = 0;
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 760);
  }
  v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v10 = (CForegroundLaunch *)((char *)this + 424);
  v11 = (CForegroundLaunch *)*((_QWORD *)this + 53);
  v12 = &WPP_RECORDER_INITIALIZED;
  v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart
      - (unsigned int)(*(_DWORD *)(UserSessionState + 70480) + 300000000);
  if ( v11 != (CForegroundLaunch *)((char *)this + 424) )
  {
    while ( 1 )
    {
      v14 = (__int64 *)((char *)v11 - 16);
      v15 = v11;
      if ( v13 <= *((_QWORD *)v11 - 1) )
      {
        break;
      }
      v16 = *v14;
      v11 = *(CForegroundLaunch **)v11;
      v49 = *v14;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v5 = 1;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = *(_DWORD *)(v16 + 56);
        v19 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, &WPP_RECORDER_INITIALIZED);
        LODWORD(v45) = v18;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v5,
          v17,
          *(void **)(v19 + 70528),
          4u,
          2u,
          0x28u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v45);
        v16 = v49;
        v10 = (CForegroundLaunch *)((char *)this + 424);
      }
      *(_DWORD *)(v16 + 12) &= 0xFFFFFEBF;
      v20 = *(CForegroundLaunch **)v15;
      if ( *(CForegroundLaunch **)(*(_QWORD *)v15 + 8LL) != v15
        || (v21 = (CForegroundLaunch **)*((_QWORD *)v15 + 1), *v21 != v15) )
      {
        __fastfail(3u);
      }
      *v21 = v20;
      *((_QWORD *)v20 + 1) = v21;
      Win32FreePool(v14);
      v5 = 0;
      v12 = &WPP_RECORDER_INITIALIZED;
      if ( v11 == v10 )
      {
        v12 = &WPP_RECORDER_INITIALIZED;
        break;
      }
    }
    v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
  }
  v22 = (char *)this + 8;
  v23 = 5LL;
  do
  {
    if ( *(_QWORD *)v22 && v6 > *((_QWORD *)v22 + 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(_DWORD *)v22;
        v27 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v8, &WPP_RECORDER_INITIALIZED);
        LODWORD(v45) = v26;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v27 + 70528),
          4u,
          2u,
          0x29u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v45);
        v12 = &WPP_RECORDER_INITIALIZED;
      }
      *(_OWORD *)v22 = 0LL;
    }
    v22 += 16;
    --v23;
  }
  while ( v23 );
  if ( (char *)this + 96 != (char *)this + 416 )
  {
    v28 = (char *)this + 112;
    do
    {
      if ( *(_DWORD *)v28 == 4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 819);
      }
      ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(v28 - 16), (__int64)v8, (__int64)v12, v9);
      if ( ProcessInfo && v6 > *((_QWORD *)v28 + 1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v29 = WPP_GLOBAL_Control->Flags[0], (v29 & 2) == 0)
          || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v31 = 0;
        }
        v8 = &WPP_RECORDER_INITIALIZED;
        v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v33 = *((_DWORD *)v28 + 1);
          v34 = *(_DWORD *)v28;
          v35 = *(_DWORD *)(ProcessInfo + 56);
          v36 = W32GetUserSessionState(v29, (unsigned int)&WPP_RECORDER_INITIALIZED, v12);
          LODWORD(v47) = v33;
          LODWORD(v46) = v34;
          LODWORD(v45) = v35;
          WPP_RECORDER_AND_TRACE_SF_Ddd(
            WPP_GLOBAL_Control->Logger,
            v31,
            v32,
            *(void **)(v36 + 70528),
            4u,
            2u,
            0x2Au,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v45,
            v46,
            v47);
          v8 = &WPP_RECORDER_INITIALIZED;
        }
        if ( *((_DWORD *)v28 + 1) == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v37 = 0;
          }
          v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v39 = *(_DWORD *)(ProcessInfo + 56);
            v40 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)&WPP_RECORDER_INITIALIZED, v12);
            LODWORD(v45) = v39;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              *(void **)(v40 + 70528),
              4u,
              2u,
              0x2Bu,
              (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
              v45);
          }
          CForegroundLaunch::_ApplyBoost((__int64)this, ProcessInfo, 0);
        }
        *((_QWORD *)v28 - 2) = 0LL;
        *((_QWORD *)v28 - 1) = 0LL;
        *(_QWORD *)v28 = 0LL;
        *((_QWORD *)v28 + 1) = 0LL;
      }
      v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
      v28 += 32;
    }
    while ( v28 - 16 != (char *)this + 416 );
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 56, 0);
  v43 = CForegroundLaunch::LLP_STATE::OnDaemonTimer((int *)this + 114, v41, v42);
  W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
  if ( v43 == 2 )
  {
    W32GetCurrentWin32kSessionId();
    ReportSessionLLPState(v44, 1);
  }
}
