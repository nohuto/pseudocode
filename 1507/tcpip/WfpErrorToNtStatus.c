/*
 * XREFs of WfpErrorToNtStatus @ 0x1C00B4E94
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01EF730 (IPSecDispatchDevCtl.c)
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F9380 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01F970C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F9B84 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA61C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01FAA18 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C01FB5AC (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IpSecEspAuthInbound @ 0x1C0200C6C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0200D20 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0200F18 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C02010A0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0201510 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C020164C (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C020170C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0201994 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0201B30 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0201CB4 (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x1C0201E40 (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x1C0201EC8 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0203188 (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x1C0207B50 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x1C02083A0 (IPSecUnplumbHw.c)
 *     IdpDispatchIoctl @ 0x1C020C710 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x1C020C930 (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x1C020DD10 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C020DE10 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x1C020E800 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C020E9CC (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
