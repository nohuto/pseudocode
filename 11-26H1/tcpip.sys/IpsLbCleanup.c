/*
 * XREFs of IpsLbCleanup
 * Callers:
 *     IpsLbStartup
 * Callees:
 *     IpsLbDeregisterChangeNotification
 *     IpsLbStopNmrClient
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
