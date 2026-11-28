/*
 * XREFs of UdpDereferenceEndpoint @ 0x1C00590EC
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C003183C (UdpSetSockOptEndpoint.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0059010 (UdpTlProviderCloseEndpoint.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C005C980 (UdpSendMessagesOnPathCreation.c)
 *     UdpEnumerateEndpoints @ 0x1C007657C (UdpEnumerateEndpoints.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0092920 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00A5CE0 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpReceiveControlMessages @ 0x1C00AD30C (UdpReceiveControlMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118150 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C0131CD0 (UDPConnectRedirectCallback.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0131E20 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpoint @ 0x1C01320C8 (UdpCloseEndpoint.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0132A50 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0132AA0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0132CF0 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0132DAC (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C0133084 (UdpSetDestinationOnJoinPathComplete.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C0133210 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C0133360 (UdpUnlinkNcmContext.c)
 *     UdpSendOnJoinPathComplete @ 0x1C0133984 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpDereferenceEndpoint(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
    }
    else
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      return UdpCleanupEndpointWorkQueueRoutine();
    }
  }
  return result;
}
