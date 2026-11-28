/*
 * XREFs of Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     IppLbPrevalidateReceive @ 0x14006E2B0 (IppLbPrevalidateReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1400B7B34 (IppInitializeSessionState.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     TcpGetSockOptTcb @ 0x1400C4C2C (TcpGetSockOptTcb.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppReceiveHeadersHelper @ 0x1400DCA70 (IppReceiveHeadersHelper.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1400DF170 (WfpAleEndpointCreationAccessCheck.c)
 *     IpNlpQuerySessionInfo @ 0x1400E2B90 (IpNlpQuerySessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 *     UdpCreateDatagram @ 0x1400F7E30 (UdpCreateDatagram.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400F80C0 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetAncillaryDataLength @ 0x14010AF70 (IppGetAncillaryDataLength.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     UdpParseAncillaryData @ 0x14010E9A0 (UdpParseAncillaryData.c)
 *     Ipv6ReloadRegistryConfig @ 0x14012E0BC (Ipv6ReloadRegistryConfig.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     Ipv4pFillProtocolHeader @ 0x140149F80 (Ipv4pFillProtocolHeader.c)
 *     Ipv6pFillProtocolHeader @ 0x14014C8B0 (Ipv6pFillProtocolHeader.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageInline @ 0x14015C818 (Feature_5988_5730__private_IsEnabledDeviceUsageInline.c)
 *     RawStartEndpointModule @ 0x14016E440 (RawStartEndpointModule.c)
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledFallback @ 0x14015C878 (Feature_5988_5730__private_IsEnabledFallback.c)
 */

__int64 Feature_5988_5730__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    return Feature_5988_5730__private_featureState & 1;
  else
    return Feature_5988_5730__private_IsEnabledFallback((unsigned int)Feature_5988_5730__private_featureState, 3LL);
}
