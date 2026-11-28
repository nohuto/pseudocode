/*
 * XREFs of ??$Clamp@J@@YAJAEBJ00@Z @ 0x180599920
 * Callers:
 *     ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC (-_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA-AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Clamp<long>(unsigned int *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = *a1;
  if ( (int)result < (int)*a2 )
    return *a2;
  if ( (int)result > (int)*a3 )
    return *a3;
  return result;
}
