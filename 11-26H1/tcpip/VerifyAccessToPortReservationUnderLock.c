/*
 * XREFs of VerifyAccessToPortReservationUnderLock @ 0x1400F373C
 * Callers:
 *     InetVerifyAccessToPortReservation @ 0x1400F3568 (InetVerifyAccessToPortReservation.c)
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 * Callees:
 *     FindExclusion @ 0x1400F3770 (FindExclusion.c)
 *     VerifyAccessToExclusion @ 0x1400F3790 (VerifyAccessToExclusion.c)
 */

__int64 __fastcall VerifyAccessToPortReservationUnderLock(__int64 a1, __int64 a2)
{
  __int64 Exclusion; // rax
  __int64 v3; // r8

  Exclusion = FindExclusion(*(_QWORD *)(a1 + 136), a2);
  if ( Exclusion )
    return VerifyAccessToExclusion(Exclusion, v3);
  else
    return 3221225485LL;
}
