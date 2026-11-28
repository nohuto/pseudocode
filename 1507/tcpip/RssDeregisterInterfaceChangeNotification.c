/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C01F0A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
