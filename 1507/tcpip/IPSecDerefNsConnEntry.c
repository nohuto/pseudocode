/*
 * XREFs of IPSecDerefNsConnEntry @ 0x1C0200048
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C001E94C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C01729D8 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0172B90 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x1C0173930 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01F4D44 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C01F7254 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C01FB8CC (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0203C54 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     ReferenceRemove @ 0x1C00B5030 (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C01542B8 (WfpFreeToNPagedLookAsideList.c)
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
