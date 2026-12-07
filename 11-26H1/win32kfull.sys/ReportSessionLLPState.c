/*
 * XREFs of ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 * Callers:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall ReportSessionLLPState(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // zf
  int v7; // ebx
  char v8; // r14
  char v9; // r12
  __int64 UserSessionState; // rax
  int v11; // ebx
  char v12; // r14
  char v13; // r12
  __int64 v14; // rax
  char v15; // bl
  char v16; // si
  void *v17; // r9
  const char *v18; // rax
  bool v19; // [rsp+80h] [rbp+8h]
  int Buffer; // [rsp+90h] [rbp+18h] BYREF
  int Buffer_4; // [rsp+94h] [rbp+1Ch]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)&g_LLPMachineState, 0);
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_33;
    }
    if ( !dword_1403B1020 )
    {
      KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
    }
    v6 = dword_1403B1020 == 1;
    v7 = --dword_1403B1020;
    v19 = v6;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4, v5);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x4Fu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v7);
    }
  }
  else
  {
    v11 = ++dword_1403B1020;
    v19 = dword_1403B1020 == 1;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4, v5);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 70528),
        4u,
        2u,
        0x4Eu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v11);
    }
  }
  if ( v19 )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4, v5) + 70528);
      v18 = "On";
      if ( a2 )
      {
        v18 = "Off";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v17,
        4u,
        2u,
        0x50u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v18);
    }
    Buffer_4 = -1;
    Buffer = (a2 == 0 ? 2 : 0) | 1;
    ZwUpdateWnfStateData(&WNF_SEB_GUI_ACTIVITY_STARTUP, &Buffer, 8u, 0LL, 0LL, 0, 0);
  }
LABEL_33:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&g_LLPMachineState, 0);
}
