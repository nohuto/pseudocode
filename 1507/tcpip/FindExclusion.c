/*
 * XREFs of FindExclusion @ 0x1C007BB3C
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C007BA64 (InetVerifyAccessToPortReservation.c)
 *     InetQueryPortReservation @ 0x1C018DD18 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C018E144 (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 a1, int a2)
{
  __int64 *result; // rax

  for ( result = *(__int64 **)(a1 + 144); result && a2 != *((_DWORD *)result + 3); result = (__int64 *)*result )
    ;
  return result;
}
