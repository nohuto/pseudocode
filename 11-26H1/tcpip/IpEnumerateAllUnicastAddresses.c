/*
 * XREFs of IpEnumerateAllUnicastAddresses @ 0x140100470
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllUnicastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(1LL, a1);
}
