/*
 * XREFs of RawStopInetModule @ 0x14016DD20
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport(RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
