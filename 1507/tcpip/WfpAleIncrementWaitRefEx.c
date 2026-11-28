/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C007232C
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0001B9C (WfpAleAcquireEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00223C0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C004861C (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectTcpDatagram @ 0x1C006189C (AleInspectTcpDatagram.c)
 *     WfpAleAuthorizeSend @ 0x1C00636C0 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleStreamLayerChanged @ 0x1C0078C40 (WfpAleStreamLayerChanged.c)
 *     WfpAleInsertEndpoint @ 0x1C009B3E8 (WfpAleInsertEndpoint.c)
 *     TlShimFixupRedirectRecord @ 0x1C0137960 (TlShimFixupRedirectRecord.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0142500 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C0143108 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0143440 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0143630 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0145270 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAleCompleteOperation @ 0x1C0146350 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0146800 (WfpAlePendOperation.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0148EB4 (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01497FC (WfpAleAcquireTokenInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01F7D44 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01FAA18 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C01FB0C4 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r9
  volatile signed __int32 v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || (v3 & 0xFFFFFFFC) == 0) )
      break;
    if ( v3 == _InterlockedCompareExchange(
                 (volatile signed __int32 *)a1,
                 *(_DWORD *)a1 & 3 ^ ((*(_DWORD *)a1 & 0xFFFFFFFC) + 4 * a2),
                 *(_DWORD *)a1) )
      return 1;
  }
  return 0;
}
