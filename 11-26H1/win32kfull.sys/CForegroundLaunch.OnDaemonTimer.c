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
  __int64 v2; // rdx
  __int64 v3; // rcx
  char v4; // r14
  __int64 v5; // r12
  __int64 UserSessionState; // rax
  unsigned int *v7; // rdx
  __int64 v8; // r9
  CForegroundLaunch *v9; // rbx
  CForegroundLaunch *v10; // rdi
  unsigned int *v11; // r8
  __int64 v12; // r13
  __int64 *v13; // r15
  CForegroundLaunch *v14; // rsi
  __int64 v15; // rdx
  char v16; // r12
  int v17; // ebx
  __int64 v18; // rax
  CForegroundLaunch *v19; // rdx
  CForegroundLaunch **v20; // rax
  char *v21; // rdi
  __int64 v22; // r15
  char v23; // si
  char v24; // r14
  int v25; // ebx
  __int64 v26; // rax
  char *v27; // r14
  __int64 v28; // rcx
  signed __int64 ProcessInfo; // r13
  char v30; // r15
  char v31; // r12
  int v32; // ebx
  int v33; // edi
  int v34; // esi
  __int64 v35; // rax
  char v36; // di
  char v37; // si
  int v38; // ebx
  __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // ebx
  __int64 v42; // rcx
  __int64 v43; // [rsp+40h] [rbp-58h]
  __int64 v44; // [rsp+48h] [rbp-50h]
  __int64 v45; // [rsp+50h] [rbp-48h]
  __int64 v47; // [rsp+B0h] [rbp+18h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v4 = 0;
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 760);
  }
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
  UserSessionState = W32GetUserSessionState(v3, v2);
  v9 = (CForegroundLaunch *)((char *)this + 424);
  v10 = (CForegroundLaunch *)*((_QWORD *)this + 53);
  v11 = &WPP_RECORDER_INITIALIZED;
  v12 = *(_QWORD *)&SharedUserData.SystemTime.LowPart
      - (unsigned int)(*(_DWORD *)(UserSessionState + 70480) + 300000000);
  if ( v10 != (CForegroundLaunch *)((char *)this + 424) )
  {
    while ( 1 )
    {
      v13 = (__int64 *)((char *)v10 - 16);
      v14 = v10;
      if ( v12 <= *((_QWORD *)v10 - 1) )
      {
        break;
      }
      v15 = *v13;
      v10 = *(CForegroundLaunch **)v10;
      v47 = *v13;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v4 = 1;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_DWORD *)(v15 + 56);
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        LODWORD(v43) = v17;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          v16,
          *(void **)(v18 + 70528),
          4u,
          2u,
          0x28u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v43);
        v15 = v47;
        v9 = (CForegroundLaunch *)((char *)this + 424);
      }
      *(_DWORD *)(v15 + 12) &= 0xFFFFFEBF;
      v19 = *(CForegroundLaunch **)v14;
      if ( *(CForegroundLaunch **)(*(_QWORD *)v14 + 8LL) != v14
        || (v20 = (CForegroundLaunch **)*((_QWORD *)v14 + 1), *v20 != v14) )
      {
        __fastfail(3u);
      }
      *v20 = v19;
      *((_QWORD *)v19 + 1) = v20;
      Win32FreePool(v13);
      v4 = 0;
      v11 = &WPP_RECORDER_INITIALIZED;
      if ( v10 == v9 )
      {
        v11 = &WPP_RECORDER_INITIALIZED;
        break;
      }
    }
    v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
  }
  v21 = (char *)this + 8;
  v22 = 5LL;
  do
  {
    if ( *(_QWORD *)v21 && v5 > *((_QWORD *)v21 + 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(_DWORD *)v21;
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        LODWORD(v43) = v25;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v26 + 70528),
          4u,
          2u,
          0x29u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v43);
        v11 = &WPP_RECORDER_INITIALIZED;
      }
      *(_OWORD *)v21 = 0LL;
    }
    v21 += 16;
    --v22;
  }
  while ( v22 );
  if ( (char *)this + 96 != (char *)this + 416 )
  {
    v27 = (char *)this + 112;
    do
    {
      if ( *(_DWORD *)v27 == 4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 819);
      }
      ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(v27 - 16), (__int64)v7, (__int64)v11, v8);
      if ( ProcessInfo && v5 > *((_QWORD *)v27 + 1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v28 = WPP_GLOBAL_Control->Flags[0], (v28 & 2) == 0)
          || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v30 = 0;
        }
        v7 = &WPP_RECORDER_INITIALIZED;
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = *((_DWORD *)v27 + 1);
          v33 = *(_DWORD *)v27;
          v34 = *(_DWORD *)(ProcessInfo + 56);
          v35 = W32GetUserSessionState(v28, &WPP_RECORDER_INITIALIZED);
          LODWORD(v45) = v32;
          LODWORD(v44) = v33;
          LODWORD(v43) = v34;
          WPP_RECORDER_AND_TRACE_SF_Ddd(
            WPP_GLOBAL_Control->Logger,
            v30,
            v31,
            *(void **)(v35 + 70528),
            4u,
            2u,
            0x2Au,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v43,
            v44,
            v45);
          v7 = &WPP_RECORDER_INITIALIZED;
        }
        if ( *((_DWORD *)v27 + 1) == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v36 = 0;
          }
          v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v38 = *(_DWORD *)(ProcessInfo + 56);
            v39 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            LODWORD(v43) = v38;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v36,
              v37,
              *(void **)(v39 + 70528),
              4u,
              2u,
              0x2Bu,
              (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
              v43);
          }
          CForegroundLaunch::_ApplyBoost((__int64)this, ProcessInfo, 0);
        }
        *((_QWORD *)v27 - 2) = 0LL;
        *((_QWORD *)v27 - 1) = 0LL;
        *(_QWORD *)v27 = 0LL;
        *((_QWORD *)v27 + 1) = 0LL;
      }
      v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
      v27 += 32;
    }
    while ( v27 - 16 != (char *)this + 416 );
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 56, 0);
  v41 = CForegroundLaunch::LLP_STATE::OnDaemonTimer((int *)this + 114, v40);
  W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
  if ( v41 == 2 )
  {
    W32GetCurrentWin32kSessionId();
    ReportSessionLLPState(v42, 1);
  }
}
