/*
 * XREFs of DeactivateKSTInputProcessingHelper
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?Close@IOCPDispatcher@@QEAAX_N@Z
 *     ?DeactivateKSTInputProcessing@KST@InputTraceLogging@@SAXXZ
 *     ?DeactivateKSTInputProcessingHelper@KST@InputTraceLogging@@SAXXZ
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     _guard_dispatch_icall
 *     ApiSetEditionPrepareHidForInputThreadMigration
 *     CleanupSensorExplicitly
 *     KSTIOCPDispatcher_Destroy
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS DeactivateKSTInputProcessingHelper()
{
  char v0; // bl
  char v1; // dl
  char v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  NTSTATUS result; // eax
  char v17; // dl
  char v18; // [rsp+60h] [rbp+8h] BYREF

  v0 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v1 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v2 = 0;
  }
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x12u,
      &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  InputTraceLogging::KST::DeactivateKSTInputProcessingHelper();
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v18);
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20392) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    IOCPDispatcher::Close(*(HANDLE **)(UserSessionState + 20392), 1);
  }
  CleanupSensorExplicitly(0LL, v5);
  if ( ShouldKSTInitializeHidSensor(v9, v8) )
  {
    ApiSetEditionPrepareHidForInputThreadMigration(v11);
  }
  if ( !v18 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  }
  KSTIOCPDispatcher_Destroy(v11, v10);
  InputTraceLogging::KST::DeactivateKSTInputProcessing();
  v15 = W32GetUserSessionState(v14, v13);
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 3096) + 8LL))(*(_QWORD *)(v15 + 3096));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (result = WPP_GLOBAL_Control->Flags[0], (result & 2) == 0)
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v17 || v0 )
  {
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v17,
             v0,
             WPP_GLOBAL_Control->AutoLogContext,
             5u,
             2u,
             0x13u,
             &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  return result;
}
