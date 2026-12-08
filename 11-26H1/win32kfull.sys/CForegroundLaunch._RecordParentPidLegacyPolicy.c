/*
 * XREFs of ?_RecordParentPidLegacyPolicy@CForegroundLaunch@@AEAAXPEAX@Z
 * Callers:
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::_RecordParentPidLegacyPolicy(CForegroundLaunch *this, void *a2)
{
  char v4; // di
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rcx

  if ( !*((_BYTE *)this + 416) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1368);
  }
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1369);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x47u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
      (_DWORD)a2);
  }
  v7 = 2LL * *((unsigned int *)this + 22);
  *((_QWORD *)this + v7 + 1) = a2;
  *((_QWORD *)this + v7 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *((_DWORD *)this + 22) = (*((_DWORD *)this + 22) + 1) % 5u;
}
