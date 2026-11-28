/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C0203F94
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C005EA40 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0063EE0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0068E80 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C0068EC0 (IPsecPacketStateClone.c)
 *     IpSecFwPacketsProcessing @ 0x1C0170160 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C020EDBC (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C020EE1C (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
