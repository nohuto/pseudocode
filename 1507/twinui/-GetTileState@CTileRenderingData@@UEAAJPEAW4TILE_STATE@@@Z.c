/*
 * XREFs of ?GetTileState@CTileRenderingData@@UEAAJPEAW4TILE_STATE@@@Z @ 0x1803360F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsFullyRendered@CTileRenderingData@@AEAA_NXZ @ 0x1803361AC (-_IsFullyRendered@CTileRenderingData@@AEAA_NXZ.c)
 */

__int64 __fastcall CTileRenderingData::GetTileState(CTileRenderingData *this, enum TILE_STATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 28);
  if ( CTileRenderingData::_IsFullyRendered(this) )
    *(_DWORD *)a2 |= 2u;
  return 0LL;
}
