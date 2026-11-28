/*
 * XREFs of IPSecIsPacketContextInbound @ 0x1C0203F8C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0170160 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C020EDBC (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C020EE1C (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextInbound(_DWORD *a1)
{
  return *a1 & 1;
}
