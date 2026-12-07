/*
 * XREFs of RssNsiProviderNotifyDetachClient
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssNsiProviderNotifyDetachClient()
{
  ExWaitForRundownProtectionRelease(&RssNsiProviderReference);
  return 0LL;
}
