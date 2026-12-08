/*
 * XREFs of ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 * Callees:
 *     ?_AppStarting_Set@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sDD
 */

void __fastcall CForegroundLaunch::ApplyForegroundPolicyConsole(CForegroundLaunch *this, struct tagPROCESSINFO *a2)
{
  unsigned __int64 *v3; // rbx
  char v4; // bp
  char v5; // r14
  int v6; // ebx
  __int64 UserSessionState; // rax
  char v8; // bp
  char v9; // r14
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  struct tagPROCESSINFO *v15; // r14
  char v16; // al
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // al
  int v19; // ebx
  __int64 v20; // rax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // rax
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  bool v26; // al
  int v27; // ebx
  __int64 v28; // rax
  char v29; // r15
  const char *v30; // rbx
  __int64 v31; // rax
  __int64 v32; // [rsp+20h] [rbp-78h]
  __int64 v33; // [rsp+28h] [rbp-70h]
  __int64 v34; // [rsp+30h] [rbp-68h]
  __int64 v35; // [rsp+38h] [rbp-60h]
  __int64 v36; // [rsp+40h] [rbp-58h]
  char v38; // [rsp+B0h] [rbp+18h]
  char v39; // [rsp+B0h] [rbp+18h]
  char v40; // [rsp+B0h] [rbp+18h]
  char v41; // [rsp+B0h] [rbp+18h]
  char v42; // [rsp+B8h] [rbp+20h]
  char v43; // [rsp+B8h] [rbp+20h]

  v3 = (unsigned __int64 *)this;
  if ( *((_BYTE *)this + 440) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v4 = 0;
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v6 = *((_DWORD *)a2 + 14);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x20u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v6);
    }
  }
  else
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *((_DWORD *)a2 + 14);
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v38,
        *(void **)(v11 + 70528),
        4u,
        2u,
        0x21u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v10);
      v3 = (unsigned __int64 *)this;
    }
    W32AcquirePushLockExclusiveEx(v3, 0);
    if ( (*((_DWORD *)a2 + 3) & 1) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 634);
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
    v14 = 0LL;
    v15 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v15 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
      v14 = 0LL;
    }
    if ( (*((_DWORD *)a2 + 3) & 0x100) != 0
      || (v16 = CForegroundLaunch::_CheckAllowForeground((CForegroundLaunch *)v3, a2), v14 = 0LL, v16) )
    {
      if ( (*((_DWORD *)v15 + 3) & 0x40) == 0 )
      {
        CForegroundLaunch::_AppStarting_Set((CForegroundLaunch *)v3, v15);
        v14 = 0LL;
      }
      *((_DWORD *)a2 + 3) |= 0x100u;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      v39 = v18;
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *((_DWORD *)a2 + 14);
        LOBYTE(v17) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v20 = W32GetUserSessionState(v17, 0LL);
        LODWORD(v36) = v19;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v39,
          v42,
          *(void **)(v20 + 70528),
          4u,
          2u,
          0x22u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v36);
        v14 = 0LL;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v40,
          *(void **)(v23 + 70528),
          4u,
          2u,
          0x23u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
      }
      v24 = W32GetUserSessionState(v21, v14);
      *(_DWORD *)(v24 + 68144) |= 0x8000000u;
      *((_DWORD *)v15 + 3) |= 0x100u;
      v25 = WPP_GLOBAL_Control;
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v41 = v26;
      v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *((_DWORD *)v15 + 14);
        LOBYTE(v25) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v28 = W32GetUserSessionState(v25, 0LL);
        LODWORD(v36) = v27;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v41,
          v43,
          *(void **)(v28 + 70528),
          4u,
          2u,
          0x24u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v36);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = "set";
      if ( (*((_DWORD *)v15 + 3) & 0x100) == 0 )
      {
        v30 = "NOT set";
      }
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_sDD(
        WPP_GLOBAL_Control->Logger,
        v8,
        v29,
        *(void **)(v31 + 70528),
        v32,
        v33,
        v34,
        v35,
        v30);
    }
    W32ReleasePushLockExclusiveEx(this, 0);
  }
}
