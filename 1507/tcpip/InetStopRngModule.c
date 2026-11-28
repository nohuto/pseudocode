/*
 * XREFs of InetStopRngModule @ 0x1C00B4510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopRngModule()
{
  return (unsigned int)_InterlockedExchangeAdd(&InetStartedModules, 0xFFFFFFFC);
}
