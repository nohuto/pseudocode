/*
 * XREFs of IPSecTraceFilter @ 0x1402792C4
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPSecTraceIPSecSa @ 0x1402731CC (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x140273238 (IPSecTraceRequestSpi.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402780A4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x140277D58 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1402792F0 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1, unsigned int a2)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4((__int64)(a1 + 1), a2);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
