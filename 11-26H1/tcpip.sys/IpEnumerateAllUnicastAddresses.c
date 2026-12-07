/*
 * XREFs of IpEnumerateAllUnicastAddresses
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses
 */

__int64 __fastcall IpEnumerateAllUnicastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(1, a1);
}
