/*
 * XREFs of IpDetachRssHashrovider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IpDetachRssHashrovider()
{
  __int64 result; // rax

  ExWaitForRundownProtectionReleaseCacheAware(IpRssHashRundown);
  result = 0LL;
  IpRssHash = 0LL;
  return result;
}
