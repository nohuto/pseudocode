/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x140100430
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(3LL, a1);
}
