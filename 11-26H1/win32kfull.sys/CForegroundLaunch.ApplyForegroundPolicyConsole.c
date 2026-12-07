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

void __fastcall CForegroundLaunch::ApplyForegroundPolicyConsole(
        CForegroundLaunch *this,
        struct tagPROCESSINFO *a2,
        __int64 a3)
{
  unsigned __int64 *v4; // rbx
  char v5; // bp
  char v6; // r14
  int v7; // ebx
  __int64 UserSessionState; // rax
  char v9; // bp
  char v10; // r14
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // r8
  int v16; // edx
  struct tagPROCESSINFO *v17; // r14
  char v18; // al
  int v19; // ecx
  char v20; // al
  int v21; // ebx
  __int64 v22; // rax
  int v23; // ecx
  char v24; // bl
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // ecx
  bool v28; // al
  int v29; // ebx
  __int64 v30; // rax
  char v31; // r15
  const char *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-78h]
  __int64 v35; // [rsp+28h] [rbp-70h]
  __int64 v36; // [rsp+30h] [rbp-68h]
  __int64 v37; // [rsp+38h] [rbp-60h]
  __int64 v38; // [rsp+40h] [rbp-58h]
  char v40; // [rsp+B0h] [rbp+18h]
  char v41; // [rsp+B0h] [rbp+18h]
  char v42; // [rsp+B0h] [rbp+18h]
  char v43; // [rsp+B0h] [rbp+18h]
  char v44; // [rsp+B8h] [rbp+20h]
  char v45; // [rsp+B8h] [rbp+20h]

  v4 = (unsigned __int64 *)this;
  if ( *((_BYTE *)this + 440) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = *((_DWORD *)a2 + 14);
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, a3);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x20u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v7);
    }
  }
  else
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *((_DWORD *)a2 + 14);
      v12 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, a3);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v40,
        *(void **)(v12 + 70528),
        4u,
        2u,
        0x21u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v11);
      v4 = (unsigned __int64 *)this;
    }
    W32AcquirePushLockExclusiveEx(v4, 0);
    if ( (*((_DWORD *)a2 + 3) & 1) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 634);
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    v16 = 0;
    v17 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v17 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
      v16 = 0;
    }
    if ( (*((_DWORD *)a2 + 3) & 0x100) != 0
      || (v18 = CForegroundLaunch::_CheckAllowForeground((CForegroundLaunch *)v4, a2), v16 = 0, v18) )
    {
      if ( (*((_DWORD *)v17 + 3) & 0x40) == 0 )
      {
        CForegroundLaunch::_AppStarting_Set((CForegroundLaunch *)v4, v17);
        v16 = 0;
      }
      *((_DWORD *)a2 + 3) |= 0x100u;
      v19 = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      v41 = v20;
      v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = *((_DWORD *)a2 + 14);
        LOBYTE(v19) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v22 = W32GetUserSessionState(v19, 0, v15);
        LODWORD(v38) = v21;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v41,
          v44,
          *(void **)(v22 + 70528),
          4u,
          2u,
          0x22u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v38);
        v16 = 0;
      }
      v23 = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v42,
          *(void **)(v25 + 70528),
          4u,
          2u,
          0x23u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
      }
      v26 = W32GetUserSessionState(v23, v16, v15);
      *(_DWORD *)(v26 + 68144) |= 0x8000000u;
      *((_DWORD *)v17 + 3) |= 0x100u;
      v27 = (int)WPP_GLOBAL_Control;
      v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v43 = v28;
      v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = *((_DWORD *)v17 + 14);
        LOBYTE(v27) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v30 = W32GetUserSessionState(v27, 0, v15);
        LODWORD(v38) = v29;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v43,
          v45,
          *(void **)(v30 + 70528),
          4u,
          2u,
          0x24u,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v38);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = "set";
      if ( (*((_DWORD *)v17 + 3) & 0x100) == 0 )
      {
        v32 = "NOT set";
      }
      v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, v15);
      WPP_RECORDER_AND_TRACE_SF_sDD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v31,
        *(void **)(v33 + 70528),
        v34,
        v35,
        v36,
        v37,
        v32);
    }
    W32ReleasePushLockExclusiveEx(this, 0);
  }
}
