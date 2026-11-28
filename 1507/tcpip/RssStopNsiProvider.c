/*
 * XREFs of RssStopNsiProvider @ 0x1C01F0AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssStopNsiProvider()
{
  NmrDeregisterProvider(RssNsiProviderHandle);
  NmrWaitForProviderDeregisterComplete(RssNsiProviderHandle);
  return (unsigned int)_InterlockedExchangeAdd(&RssStartedModules, 0xFFFFFFF0);
}
