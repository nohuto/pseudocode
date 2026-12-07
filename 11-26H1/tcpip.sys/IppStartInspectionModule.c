/*
 * XREFs of IppStartInspectionModule
 * Callers:
 *     NlStartup
 * Callees:
 *     InitializeWfpVerifierSettings
 *     WfpPacketQueueInit
 *     WfpRegisterIfAddrChangeCallbacks
 *     WfpReportSysErrorAsNtStatus
 *     WfpUnregisterIfAddrChangeCallbacks
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v6; // rax

  v0 = NetioInitializeFlowsManager((__int64)&gFlowsMgr);
  if ( v0 )
  {
    v2 = "NetioInitializeFlowsManager";
  }
  else
  {
    v0 = WfpRegisterIfAddrChangeCallbacks();
    if ( !v0 )
    {
      v6 = WfpPacketQueueInit();
      v4 = v6;
      if ( !v6 )
      {
        KeInitializeSpinLock(&gWfpAudit);
        InitializeWfpVerifierSettings();
        return v4;
      }
      goto LABEL_6;
    }
    v2 = "WfpRegisterIfAddrChangeCallbacks";
  }
  v3 = WfpReportSysErrorAsNtStatus(v1, v2, v0);
  v4 = v3;
  if ( v3 )
  {
LABEL_6:
    WfpUnregisterIfAddrChangeCallbacks();
  }
  return v4;
}
