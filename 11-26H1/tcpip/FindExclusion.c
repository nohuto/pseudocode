/*
 * XREFs of FindExclusion @ 0x1400F3770
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1400F373C (VerifyAccessToPortReservationUnderLock.c)
 *     InetQueryPortReservation @ 0x14015E040 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x14015E9E4 (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( a1 )
  {
    if ( a2 == *((_DWORD *)a1 + 3) )
      return a1;
    a1 = (__int64 *)*a1;
  }
  return 0LL;
}
