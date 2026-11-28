/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters @ 0x1C017C340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters(&Ipv6Global, a1);
}
