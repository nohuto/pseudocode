/*
 * XREFs of IPSecDerefNsConnEntry @ 0x140281CAC
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E2198 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400EED60 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x14019D434 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x140280B5C (IPSecGetFilterFromNLTLInfo.c)
 * Callees:
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IPSecDerefNsConnEntry(__int64 a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  result = ReferenceRemove(a1, (volatile signed __int32 *)*a2 + 20);
  if ( !(_DWORD)result )
  {
    result = WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, a2);
    *a2 = 0LL;
  }
  return result;
}
