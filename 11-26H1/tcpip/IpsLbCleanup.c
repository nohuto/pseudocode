/*
 * XREFs of IpsLbCleanup @ 0x1401C2258
 * Callers:
 *     IpsLbStartup @ 0x1401C2B78 (IpsLbStartup.c)
 * Callees:
 *     IpsLbDeregisterChangeNotification @ 0x1401C2284 (IpsLbDeregisterChangeNotification.c)
 *     IpsLbStopNmrClient @ 0x140264280 (IpsLbStopNmrClient.c)
 */

__int64 IpsLbCleanup()
{
  __int64 result; // rax

  if ( byte_140231E98 )
  {
    IpsLbStopNmrClient();
    result = IpsLbDeregisterChangeNotification();
    byte_140231E98 = 0;
  }
  return result;
}
