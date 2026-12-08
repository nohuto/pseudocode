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
  __int64 v4; // rdx
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rdi
  signed __int64 ProcessInfo; // rax
  __int64 v13; // rcx
  __int64 v14; // r15
  char v15; // bp
  char v16; // r14
  int v17; // ebx
  __int64 v18; // rax
  _QWORD **v19; // rdi
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // r15
  char v23; // bp
  char v24; // r14
  int v25; // ebx
  __int64 v26; // rax
  char v27; // di
  __int64 v28; // rcx
  __int64 v29; // [rsp+40h] [rbp-38h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  *((_BYTE *)this + 416) = a2;
  if ( a2 )
  {
    W32ReleasePushLockExclusiveEx(this, 0);
  }
  else
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x2Cu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
    memset_0((char *)this + 8, 0, 0x50uLL);
    if ( (char *)this + 96 != (char *)this + 416 )
    {
      v11 = (char *)this + 116;
      do
      {
        ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(v11 - 20), v8, v9, v10);
        v14 = ProcessInfo;
        if ( ProcessInfo )
        {
          if ( *(_DWORD *)v11 == 1 )
          {
            v15 = 0;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
            {
              v13 = WPP_GLOBAL_Control->Flags[0];
              if ( (v13 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
              {
                v15 = 1;
              }
            }
            v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v17 = *(_DWORD *)(ProcessInfo + 56);
              v18 = W32GetUserSessionState(v13, WPP_GLOBAL_Control);
              LODWORD(v29) = v17;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v15,
                v16,
                *(void **)(v18 + 70528),
                4u,
                2u,
                0x2Du,
                (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
                v29);
            }
            CForegroundLaunch::_ApplyBoost((__int64)this, v14, 0);
          }
          *(_QWORD *)(v11 - 20) = 0LL;
          *(_QWORD *)(v11 - 12) = 0LL;
          *(_QWORD *)(v11 - 4) = 0LL;
          *(_QWORD *)(v11 + 4) = 0LL;
        }
        v11 += 32;
      }
      while ( v11 - 20 != (char *)this + 416 );
    }
    v19 = (_QWORD **)((char *)this + 424);
    while ( 1 )
    {
      v20 = *v19;
      if ( *v19 == v19 )
      {
        break;
      }
      if ( (_QWORD **)v20[1] != v19 || (v21 = (_QWORD *)*v20, *(_QWORD **)(*v20 + 8LL) != v20) )
      {
        __fastfail(3u);
      }
      *v19 = v21;
      v22 = v20 - 2;
      v21[1] = v19;
      *(_DWORD *)(*(v20 - 2) + 12LL) &= 0xFFFFFEBF;
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(_DWORD *)(*v22 + 56LL);
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        LODWORD(v29) = v25;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v26 + 70528),
          4u,
          2u,
          0x2Eu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v29);
      }
      Win32FreePool(v22);
    }
    W32ReleasePushLockExclusiveEx(this, 0);
    v27 = 0;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 56, 0);
    if ( *((_QWORD *)this + 57) )
    {
      v27 = 1;
      CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch *)((char *)this + 456));
    }
    W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
    if ( v27 )
    {
      W32GetCurrentWin32kSessionId();
      ReportSessionLLPState(v28, 1);
    }
  }
}
