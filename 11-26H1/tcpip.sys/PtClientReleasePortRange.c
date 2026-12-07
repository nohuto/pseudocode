/*
 * XREFs of PtClientReleasePortRange
 * Callers:
 *     InetFreePortTrackerPortWorkItem
 *     InetReleasePort
 *     InetReleasePortReservation
 *     InetReleasePortReservationsByKey
 *     InetReleaseWeakReferencePort
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseEndpointWorkQueueRoutine
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     FseProcessPortReleaseRequest
 *     PtLocalClientReleasePortRange
 *     WPP_SF_q
 *     WPP_SF_qD
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
  }
  if ( g_PortTrackerMode == 3 )
  {
    v2 = PtLocalClientReleasePortRange(a1);
  }
  else
  {
    if ( !g_PortTrackerMode || g_PortTrackerMode != 1 && g_PortTrackerMode != 2 && g_PortTrackerMode != 4 )
    {
      v3 = -1073741661;
      goto LABEL_5;
    }
    v5 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v5 + 64) )
    {
      return 3221225865LL;
    }
    v2 = FseProcessPortReleaseRequest(v5, a1);
  }
  v3 = v2;
LABEL_5:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1, v3);
  }
  return v3;
}
