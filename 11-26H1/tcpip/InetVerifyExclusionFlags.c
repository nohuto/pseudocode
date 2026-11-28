/*
 * XREFs of InetVerifyExclusionFlags @ 0x14015E9E4
 * Callers:
 *     InetSetAllPortExclusionGrantingParameters @ 0x14015E100 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x14015E5E0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     FindExclusion @ 0x1400F3770 (FindExclusion.c)
 */

__int64 __fastcall InetVerifyExclusionFlags(__int64 *a1, int a2)
{
  __int64 *Exclusion; // rax
  char v3; // r8
  __int64 result; // rax
  char v5; // dl

  Exclusion = FindExclusion(a1, a2);
  if ( !Exclusion )
    return 3221225485LL;
  v5 = Exclusion[2] & 0x10;
  result = 3221225506LL;
  if ( v5 == (v3 & 0x10) )
    return 0LL;
  return result;
}
