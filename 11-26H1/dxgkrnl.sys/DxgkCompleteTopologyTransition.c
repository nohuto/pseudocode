/*
 * XREFs of DxgkCompleteTopologyTransition
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ToggleTopologyTransition@DXGGLOBAL@@QEAAEE@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkInvalidateMonitorConnections
 *     DxgkMiracastEnforceInactiveMonitorPolicy
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 DxgkCompleteTopologyTransition()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct DXGGLOBAL *v11; // rax
  _BYTE v12[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  char v16; // [rsp+50h] [rbp-20h]
  GUID ActivityId; // [rsp+58h] [rbp-18h] BYREF

  v12[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 38LL, 0LL, (__int64)&v13, (__int64)v12);
  v2 = v13;
  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2173;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v0, &EventProfilerEnter, v1, 2173);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2173);
  Global = DXGGLOBAL::GetGlobal();
  if ( DXGGLOBAL::ToggleTopologyTransition(Global, 0) )
  {
    v7 = 0;
    WdLogNewEntry5_WdTrace(v5, v4, v6);
    WdLogGlobalForLineNumber = 8802;
  }
  else
  {
    WdLogNewEntry5_WdTrace(v5, v4, v6);
    WdLogGlobalForLineNumber = 8806;
    *(_DWORD *)&ActivityId.Data2 = 0;
    *(_QWORD *)ActivityId.Data4 = v2;
    ActivityId.Data1 = 0;
    v11 = DXGGLOBAL::GetGlobal();
    v7 = DXGGLOBAL::IterateAdaptersWithCallback(
           (__int64)v11,
           (__int64 (__fastcall *)(_QWORD *, __int64))CompleteTopologyTransitionCallback,
           (__int64)&ActivityId,
           4);
    if ( v7 >= 0 )
    {
      DxgkMiracastEnforceInactiveMonitorPolicy(&ActivityId);
    }
  }
  DxgkInvalidateMonitorConnections(1LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v14);
  }
  if ( v12[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v13);
  }
  return (unsigned int)v7;
}
