/*
 * XREFs of GreDereferenceObject
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     ?GrepDeleteReferencedRegion@@YAJPEAUHRGN__@@@Z
 *     ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 */

__int64 __fastcall GreDereferenceObject(HRGN a1, char a2, int a3)
{
  if ( a2 == 4 )
  {
    return GrepDeleteReferencedRegion(a1);
  }
  if ( a2 == 5 )
  {
    return GrepDeleteReferencedSurface((__int64)a1, a3 != 0);
  }
  return 3221225485LL;
}
