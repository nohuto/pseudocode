/*
 * XREFs of Ipv6GetAllMulticastForwardingParameters @ 0x1401A8750
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllMulticastForwardingParameters @ 0x140195E40 (IppGetAllMulticastForwardingParameters.c)
 */

__int64 __fastcall Ipv6GetAllMulticastForwardingParameters(__int64 a1)
{
  return IppGetAllMulticastForwardingParameters((int *)&Ipv6Global, a1);
}
