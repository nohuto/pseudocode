/*
 * XREFs of ?GetTileLayoutSize@CTileRenderingData@@UEAAJPEAW4TILE_LAYOUT_SIZE@@@Z @ 0x180154FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetTileLayoutSize(CTileRenderingData *this, enum TILE_LAYOUT_SIZE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 33);
  return 0LL;
}
