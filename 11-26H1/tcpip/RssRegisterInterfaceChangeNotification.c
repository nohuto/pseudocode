/*
 * XREFs of RssRegisterInterfaceChangeNotification @ 0x140263750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssRegisterInterfaceChangeNotification()
{
  return ExAcquireRundownProtection(&RssNsiProviderReference) == 0 ? 0xC0000184 : 0;
}
