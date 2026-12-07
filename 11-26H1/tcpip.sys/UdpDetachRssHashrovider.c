/*
 * XREFs of UdpDetachRssHashrovider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpDetachRssHashrovider()
{
  __int64 result; // rax

  ExWaitForRundownProtectionReleaseCacheAware(UdpRssHashRundown);
  result = 0LL;
  UdpRssHash = 0LL;
  return result;
}
