/*
 * XREFs of InetStartRngModule @ 0x1C00B4500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStartRngModule()
{
  _InterlockedExchangeAdd(&InetStartedModules, 4u);
  return 0LL;
}
