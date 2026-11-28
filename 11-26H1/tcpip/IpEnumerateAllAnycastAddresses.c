/*
 * XREFs of IpEnumerateAllAnycastAddresses @ 0x140100450
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x140100490 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllAnycastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(2LL, a1);
}
