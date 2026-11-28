/*
 * XREFs of RawStopInetModule @ 0x1C0133D30
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  InetDereferenceTransport((volatile signed __int32 *)RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFF);
}
