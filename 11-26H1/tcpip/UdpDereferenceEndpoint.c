/*
 * XREFs of UdpDereferenceEndpoint @ 0x140069D80
 * Callers:
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     UdpBindEndpointInspectComplete @ 0x1400615F0 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x14009E1B0 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400B0364 (UdpConnectRedirectCallbackContinue.c)
 *     InetInspectDereferenceEndpoint @ 0x1400BFE50 (InetInspectDereferenceEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1400F1470 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1400F2CA0 (UdpPortReservationWorkQueueRoutine.c)
 *     WfpAleReleaseStackEndpoint @ 0x14010EBA0 (WfpAleReleaseStackEndpoint.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x140111270 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x14016CA20 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x14016CA70 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x14016CEB0 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x14016D390 (UdpUnlinkNcmContext.c)
 * Callees:
 *     UdpCleanupEndpoint @ 0x1400070E0 (UdpCleanupEndpoint.c)
 */

__int64 __fastcall UdpDereferenceEndpoint(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return UdpCleanupEndpoint(a1);
  }
  return result;
}
