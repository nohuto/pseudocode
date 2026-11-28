/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1402816CC
 * Callers:
 *     IPsecRestoreTransProtoForInboundPkt @ 0x140014FA0 (IPsecRestoreTransProtoForInboundPkt.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x14007C080 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140199C90 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IdpCalloutClassifyV4 @ 0x140287690 (IdpCalloutClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x140288A00 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
