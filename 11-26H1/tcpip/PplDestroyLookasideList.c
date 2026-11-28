/*
 * XREFs of PplDestroyLookasideList @ 0x1401506B0
 * Callers:
 *     TcpStopTcbModule @ 0x1401505A0 (TcpStopTcbModule.c)
 *     TcpStartTcbModule @ 0x1401509C0 (TcpStartTcbModule.c)
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 *     InetStartPoolModule @ 0x14015CB50 (InetStartPoolModule.c)
 *     InetStopPoolModule @ 0x14015CC40 (InetStopPoolModule.c)
 *     TcpStopInetModule @ 0x140163BC0 (TcpStopInetModule.c)
 *     TcpStopDeliveryModule @ 0x140165AE0 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x140166860 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x140167B80 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x140168030 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x140169BC0 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14016F968 (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x140174270 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1401743F4 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x140176404 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x140176720 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140177FC0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x140178ADC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x14017C098 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleUninitializePeerTable @ 0x14017CED0 (WfpAleUninitializePeerTable.c)
 *     IppStopProtocolManager @ 0x140187EF0 (IppStopProtocolManager.c)
 *     IppCleanupRouteManager @ 0x14018B430 (IppCleanupRouteManager.c)
 *     IppCleanupControlPoolManager @ 0x14018D2C0 (IppCleanupControlPoolManager.c)
 *     IppStartControlPoolManager @ 0x14018D3B0 (IppStartControlPoolManager.c)
 *     FlMemStart @ 0x1401AA140 (FlMemStart.c)
 *     FlMemStop @ 0x1401AA270 (FlMemStop.c)
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 * Callees:
 *     <none>
 */

void __fastcall PplDestroyLookasideList(char *P, ULONG Tag)
{
  unsigned int v2; // edi
  unsigned __int64 v5; // rcx

  if ( P )
  {
    v2 = *(_DWORD *)P;
    while ( (--v2 & 0x80000000) == 0 )
    {
      v5 = (unsigned __int64)v2 << 7;
      if ( P[v5 + 176] )
        ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)&P[v5 | 0x40]);
    }
    ExFreePoolWithTag(P, Tag);
  }
}
