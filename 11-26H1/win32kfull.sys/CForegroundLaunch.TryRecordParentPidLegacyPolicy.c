/*
 * XREFs of ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     EditionPushExitingAppForegroundPolicy
 * Callees:
 *     ?_AppStarting_Clear@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?_RecordParentPidLegacyPolicy@CForegroundLaunch@@AEAAXPEAX@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::TryRecordParentPidLegacyPolicy(
        CForegroundLaunch *this,
        struct tagPROCESSINFO *a2,
        __int64 a3)
{
  char v5; // di
  char v6; // bl
  __int64 UserSessionState; // rax
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  char v12; // di
  char v13; // al
  char v14; // r13
  int v15; // ebx
  __int64 v16; // rax
  char v17; // r15
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // [rsp+40h] [rbp-48h]
  char v21; // [rsp+90h] [rbp+8h]
  HANDLE ProcessId; // [rsp+A0h] [rbp+18h]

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
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x2Fu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
  }
  else
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
    if ( *((_DWORD *)a2 + 98) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 943);
    }
    ProcessId = PsGetProcessId(*(PEPROCESS *)a2);
    if ( *((_BYTE *)this + 416) )
    {
      v11 = *((_DWORD *)a2 + 3);
      v12 = 1;
      if ( *((_BYTE *)a2 + 1192) == 1 )
      {
        v13 = (*((_DWORD *)a2 + 3) & 0x40) != 0;
      }
      else if ( (v11 & 1) != 0 )
      {
        v13 = (v11 & 0x80100) != 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v14 = 0;
        }
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = *((_DWORD *)a2 + 14);
          v16 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v9);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v14,
            v21,
            *(void **)(v16 + 70528),
            4u,
            2u,
            0x30u,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v15);
        }
        v13 = CForegroundLaunch::_CheckAllowForeground(this, a2);
      }
      if ( v13 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v12 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = *((_DWORD *)a2 + 14);
          v19 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v9);
          LODWORD(v20) = v18;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v12,
            v17,
            *(void **)(v19 + 70528),
            4u,
            2u,
            0x31u,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v20);
        }
        CForegroundLaunch::_RecordParentPidLegacyPolicy(this, ProcessId, v9);
      }
    }
    if ( (*((_DWORD *)a2 + 3) & 0x40) != 0 )
    {
      CForegroundLaunch::_AppStarting_Clear(this, a2, v9, v10);
    }
    W32ReleasePushLockExclusiveEx(this, 0);
  }
}
