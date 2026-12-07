/*
 * XREFs of RawStopInetModule
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport
 */

int RawStopInetModule()
{
  int result; // eax

  result = InetDereferenceTransport((volatile signed __int64 *)RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
