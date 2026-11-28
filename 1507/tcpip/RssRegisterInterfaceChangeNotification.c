/*
 * XREFs of RssRegisterInterfaceChangeNotification @ 0x1C01E6D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssRegisterInterfaceChangeNotification()
{
  return ExAcquireRundownProtection(&RssNsiProviderReference) == 0 ? 0xC0000184 : 0;
}
