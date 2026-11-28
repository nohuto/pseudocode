/*
 * XREFs of TcpngpDereferenceDriver @ 0x14015C5B4
 * Callers:
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x14025AF68 (TlCleanup.c)
 * Callees:
 *     <none>
 */

LONG TcpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&TcpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&TcpngpAllowUnloadEvent, 0, 0);
  return result;
}
