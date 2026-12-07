/*
 * XREFs of ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     ?SensorInitialized@CBaseInput@@IEAA_NXZ
 *     _guard_dispatch_icall
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserEnterUserCritSec
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CBaseInput::HandleTSRequest(CBaseInput *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _UNKNOWN **v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // bl
  char v13; // di
  __int64 UserSessionState; // rax
  int v16; // [rsp+70h] [rbp+18h] BYREF

  v3 = (unsigned int)a2;
  LOBYTE(v5) = isChildPartition((__int64)a1, a2, a3);
  if ( !(_BYTE)v5 )
  {
    if ( CBaseInput::SensorInitialized(a1) )
    {
      if ( (unsigned int)v3 < 4 )
      {
        if ( *((_DWORD *)&unk_1402571E0 + 6 * v3) != (_DWORD)v3 )
        {
          v16 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1105);
        }
        if ( *((_DWORD *)&unk_1402571E0 + 6 * v3 + 4) >= 0x13u || CBaseInput::ExecutingOnSensorHostingThread(a1) )
        {
          funcs_140090B77[3 * v3](a1);
        }
        else
        {
          LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v16, v8, v9);
          CRIMBase::SensorDoWorkAndWait((__int64)a1, *((_DWORD *)&unk_1402571E0 + 6 * v3 + 4));
          UserEnterUserCritSec((__int64)&v16, v10, v11);
        }
      }
      LOBYTE(v5) = (*(__int64 (__fastcall **)(CBaseInput *, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, (unsigned int)v3);
    }
    else
    {
      if ( (((_DWORD)v3 - 1) & 0xFFFFFFFD) != 0 )
      {
        v16 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1037);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v12 = 0;
      }
      v5 = &WPP_RECORDER_INITIALIZED;
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
        LOBYTE(v5) = WPP_RECORDER_AND_TRACE_SF_(
                       WPP_GLOBAL_Control->Logger,
                       v12,
                       v13,
                       *(void **)(UserSessionState + 70512),
                       3u,
                       3u,
                       0xBu,
                       &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
      }
    }
  }
  return (char)v5;
}
