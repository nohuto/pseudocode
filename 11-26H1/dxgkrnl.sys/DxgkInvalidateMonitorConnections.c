/*
 * XREFs of DxgkInvalidateMonitorConnections
 * Callers:
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkCompleteTopologyTransition
 *     DxgkHandleForceProjectionMonitor
 * Callees:
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkInvalidateMonitorConnections(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // rdi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  _BYTE v14[8]; // [rsp+50h] [rbp-49h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v15; // [rsp+58h] [rbp-41h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-39h] BYREF
  char v17; // [rsp+70h] [rbp-29h]
  _OWORD v18[6]; // [rsp+80h] [rbp-19h] BYREF

  v14[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 37LL, 0LL, (__int64)&v15, (__int64)v14);
  v4 = v15;
  ActivityId.Data1 = -1;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v17 = 1;
    ActivityId.Data1 = 2165;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2165);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&ActivityId, 2165);
  WdLogSingleEntry1(4LL, a1);
  WdLogGlobalForLineNumber = 2910;
  if ( (a1 & 3) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2912;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"((i_Parameter & INVALIDATE_MONITOR_CONNECTIONS_EMERGENCY_ONLY) != 0) || ((i_Parameter & INVALIDATE_MONITOR_CONNECT"
       "IONS_PATH_PERSIST) != 0)",
      2912LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = DisplayConfigHandleMonitorInvalidation(a1, 0LL, v4);
  memset(v18, 0, sizeof(v18));
  LODWORD(v18[3]) |= 2u;
  memset(&v18[1], 0, 28);
  v18[0] = 0x6000000002uLL;
  *((_QWORD *)&v18[3] + 1) = a1;
  LODWORD(v18[5]) = v5;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v7, v6, v8, v9);
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v18, CurrentProcessSessionId);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
  if ( v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, ActivityId.Data1);
  }
  if ( v14[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v15);
  }
  return v5;
}
