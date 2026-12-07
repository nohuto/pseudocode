/*
 * XREFs of PplDestroyLookasideList
 * Callers:
 *     FlMemStart
 *     FlMemStop
 *     InetReleasePool
 *     InetStartInspectionModule
 *     InetStartPoolModule
 *     InetStopInspectionModule
 *     InetStopPoolModule
 *     IppCleanupControlPoolManager
 *     IppCleanupRouteManager
 *     IppStartControlPoolManager
 *     IppStopProtocolManager
 *     IPSecUnInitAllModules
 *     TcpStartEndpointModule
 *     TcpStartTcbModule
 *     TcpStopDeliveryModule
 *     TcpStopEndpointModule
 *     TcpStopInetModule
 *     TcpStopReassemblyModule
 *     TcpStopSynTcbModule
 *     TcpStopTcbModule
 *     WfpAleInitialize
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleInitializeSecurityTracking
 *     WfpAleUninitialize
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializePeerTable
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
      {
        ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)&P[v5 | 0x40]);
      }
    }
    ExFreePoolWithTag(P, Tag);
  }
}
