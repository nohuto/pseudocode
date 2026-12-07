/*
 * XREFs of RawStopProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport
 */

int RawStopProviderModule()
{
  int result; // eax

  result = InetStopTlProviderTransport((__int64)RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}
