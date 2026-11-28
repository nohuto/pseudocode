/*
 * XREFs of WfpErrorToNtStatus @ 0x14008EF08
 * Callers:
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x14026B500 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x14026C030 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPSecAhProcessDataInbound @ 0x14026D1A0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x14026D250 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x14026D4E4 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x14026D690 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x14026D81C (IpSecAhInitOutbound.c)
 *     IpSecAhProcessAuthenticationData @ 0x14026D99C (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x14026DA28 (IpSecAhProcessData.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 *     IPSecUnplumbHw @ 0x140271F00 (IPSecUnplumbHw.c)
 *     IPSecUnPendPacket @ 0x140275924 (IPSecUnPendPacket.c)
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 *     IpSecEspCompleteOutbound @ 0x140276338 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140276DC0 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027CB70 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IpSecEspProcessOutbound @ 0x14027DF90 (IpSecEspProcessOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x140280028 (IpSecEspAuthInbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IdpDispatchIoctl @ 0x140286010 (IdpDispatchIoctl.c)
 *     IdpPopulateIdpDrop @ 0x14028627C (IdpPopulateIdpDrop.c)
 *     IdpCalloutNotifyV4 @ 0x140287A70 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x140287B70 (IdpCalloutNotifyV6.c)
 *     IdpProcessInboundEspPacket @ 0x14028840C (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1402885E8 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpErrorToNtStatus(unsigned int a1)
{
  return a1;
}
