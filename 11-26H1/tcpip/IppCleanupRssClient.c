/*
 * XREFs of IppCleanupRssClient @ 0x140191A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupRssClient()
{
  NmrDeregisterClient(IpRssHashClientHandle);
  NmrWaitForClientDeregisterComplete(IpRssHashClientHandle);
  ExFreeCacheAwareRundownProtection(IpRssHashRundown);
}
