/*
 * XREFs of IpSecGetSecurityContext
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpShouldSkipClassifyV6
 *     IppInspectLocalPacketsIn
 *     IppPacketizeDatagrams
 *     IppTransformIPsecPacket
 *     IPSecAddSendDatagramToTunnelPacketQueue
 *     IpSecAhCompleteInbound
 *     IpSecAhCompleteOutbound
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecCleanupPacketState
 *     IPSecDeepCopyPacket
 *     IpSecDisableProtocolChecksum
 *     IPSecDoCommonPerTransformInitInboundProcessing
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IPsecDoesIPsecInterfereWithL4Xsum
 *     IPSecDoesReceivePacketNeedTransportClassification
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecDoesSendPacketNeedTransportClassification
 *     IPsecDoPendCtxt5TuplesMatch
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspInitOutbound
 *     IpSecEspLsoPacketProcessing
 *     IpSecEspProcessOutbound
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 *     IPSecGetCryptoProcessedLength
 *     IPsecGetNattWireRemotePortInbound
 *     IpSecGetPacketInformation
 *     IpSecGetSendUdpEspEncapsulationPorts
 *     IpSecGetSessionInformation
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecIsInboundPacketPadVerificationBypass
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecNlSendTunnelDatagram
 *     IPSecNlSendTunnelDatagramBatched
 *     IPSecNsProcessInboundSecurePacket
 *     IPSecNsProcessOutboundSecurePacketList
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 *     IPSecOffloadSendSetupIndication
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecPacketClearContextRcvPass1
 *     IPSecPacketClearContextSendPass2
 *     IPSecPacketIsContextRcvPass1
 *     IPSecPacketSetContextRcvPass1
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPSecPendOrCopyPacket
 *     IPsecPopulateAleDiscardState
 *     IPSecProcessAsyncPendComplete
 *     IPSecProcessNdisSendOffloadInfoV2
 *     IPsecProcessOutboundFragList
 *     IPsecReceiveSecureNbl
 *     IPSecRecvPacketBatched
 *     IPSecRecvTunnelDatagramBatched
 *     IPSecSendSideAleProcessing
 *     IPSecSetupTunnelSendInjectionContext
 *     IpSecShouldReclassifyPacketOutbound
 *     IPSecSignalPacketCompleteInbound
 *     IPSecSignalTransformCompleteInbound
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 *     IPSecUnPendPacket
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     WfpIsSuppressRst
 * Callees:
 *     <none>
 */

__int64 __fastcall IpSecGetSecurityContext(__int64 a1)
{
  _QWORD *v1; // rax

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v1 || v1 == MmBadPointer )
  {
    return 0LL;
  }
  else
  {
    return v1[3];
  }
}
