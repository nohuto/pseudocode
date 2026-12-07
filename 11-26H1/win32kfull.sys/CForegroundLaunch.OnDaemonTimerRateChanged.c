/*
 * XREFs of ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 * Callers:
 *     ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAX_N@Z
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?Disarm@LLP_STATE@CForegroundLaunch@@QEAAXXZ
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memset_0
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::OnDaemonTimerRateChanged(CForegroundLaunch *this, char a2)
{
  int v4; // edx
  __int64 v5; // r8
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char *v12; // rdi
  signed __int64 ProcessInfo; // rax
  ULONG v14; // ecx
  __int64 v15; // r15
  char v16; // bp
  char v17; // r14
  int v18; // ebx
  __int64 v19; // rax
  _QWORD **v20; // rdi
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // r15
  char v24; // bp
  char v25; // r14
  int v26; // ebx
  __int64 v27; // rax
  char v28; // di
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // [rsp+40h] [rbp-38h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  *((_BYTE *)this + 416) = a2;
  if ( a2 )
  {
    W32ReleasePushLockExclusiveEx(this, 0);
  }
  else
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v4, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x2Cu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
    memset_0((char *)this + 8, 0, 0x50uLL);
    if ( (char *)this + 96 != (char *)this + 416 )
    {
      v12 = (char *)this + 116;
      do
      {
        ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(v12 - 20), v9, v10, v11);
        v15 = ProcessInfo;
        if ( ProcessInfo )
        {
          if ( *(_DWORD *)v12 == 1 )
          {
            v16 = 0;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
            {
              v14 = WPP_GLOBAL_Control->Flags[0];
              if ( (v14 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
              {
                v16 = 1;
              }
            }
            v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v18 = *(_DWORD *)(ProcessInfo + 56);
              v19 = W32GetUserSessionState(v14, (_DWORD)WPP_GLOBAL_Control, v10);
              LODWORD(v32) = v18;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v16,
                v17,
                *(void **)(v19 + 70528),
                4u,
                2u,
                0x2Du,
                (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
                v32);
            }
            CForegroundLaunch::_ApplyBoost((__int64)this, v15, 0);
          }
          *(_QWORD *)(v12 - 20) = 0LL;
          *(_QWORD *)(v12 - 12) = 0LL;
          *(_QWORD *)(v12 - 4) = 0LL;
          *(_QWORD *)(v12 + 4) = 0LL;
        }
        v12 += 32;
      }
      while ( v12 - 20 != (char *)this + 416 );
    }
    v20 = (_QWORD **)((char *)this + 424);
    while ( 1 )
    {
      v21 = *v20;
      if ( *v20 == v20 )
      {
        break;
      }
      if ( (_QWORD **)v21[1] != v20 || (v22 = (_QWORD *)*v21, *(_QWORD **)(*v21 + 8LL) != v21) )
      {
        __fastfail(3u);
      }
      *v20 = v22;
      v23 = v21 - 2;
      v22[1] = v20;
      *(_DWORD *)(*(v21 - 2) + 12LL) &= 0xFFFFFEBF;
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(_DWORD *)(*v23 + 56LL);
        v27 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v9, v10);
        LODWORD(v32) = v26;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v27 + 70528),
          4u,
          2u,
          0x2Eu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v32);
      }
      Win32FreePool(v23);
    }
    W32ReleasePushLockExclusiveEx(this, 0);
    v28 = 0;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 56, 0);
    if ( *((_QWORD *)this + 57) )
    {
      v28 = 1;
      CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch *)((char *)this + 456), v29, v30);
    }
    W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
    if ( v28 )
    {
      W32GetCurrentWin32kSessionId();
      ReportSessionLLPState(v31, 1);
    }
  }
}
