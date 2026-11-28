/*
 * XREFs of PtClientReleasePortRange @ 0x140069E00
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1400667C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservationsByKey @ 0x140067EA0 (InetReleasePortReservationsByKey.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1400C02C8 (InetReleasePort.c)
 *     InetReleaseWeakReferencePort @ 0x1400C16D0 (InetReleaseWeakReferencePort.c)
 *     InetFreePortTrackerPortWorkItem @ 0x14011ADC0 (InetFreePortTrackerPortWorkItem.c)
 *     InetReleasePortReservation @ 0x1401538E8 (InetReleasePortReservation.c)
 * Callees:
 *     PtLocalClientReleasePortRange @ 0x14010EF60 (PtLocalClientReleasePortRange.c)
 *     FseProcessPortReleaseRequest @ 0x1401379EC (FseProcessPortReleaseRequest.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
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
      return 3221225865LL;
    v2 = FseProcessPortReleaseRequest(v5, a1);
  }
  v3 = v2;
LABEL_5:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1, v3);
  return v3;
}
