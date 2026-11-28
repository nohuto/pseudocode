/*
 * XREFs of IppStartInspectionModule @ 0x14017241C
 * Callers:
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPacketQueueInit @ 0x1401713DC (WfpPacketQueueInit.c)
 *     InitializeWfpVerifierSettings @ 0x140186FBC (InitializeWfpVerifierSettings.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1401C4950 (WfpUnregisterIfAddrChangeCallbacks.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x14028EB90 (WfpRegisterIfAddrChangeCallbacks.c)
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rbx

  v0 = NetioInitializeFlowsManager(&gFlowsMgr);
  if ( v0 )
  {
    v2 = "NetioInitializeFlowsManager";
  }
  else
  {
    v0 = WfpRegisterIfAddrChangeCallbacks();
    if ( !v0 )
    {
      v3 = WfpPacketQueueInit();
      if ( !v3 )
      {
        KeInitializeSpinLock(&gWfpAudit);
        InitializeWfpVerifierSettings();
        return (unsigned int)v3;
      }
      goto LABEL_6;
    }
    v2 = "WfpRegisterIfAddrChangeCallbacks";
  }
  v3 = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
  if ( v3 )
LABEL_6:
    WfpUnregisterIfAddrChangeCallbacks();
  return (unsigned int)v3;
}
