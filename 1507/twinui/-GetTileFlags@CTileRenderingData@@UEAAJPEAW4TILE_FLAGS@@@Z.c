/*
 * XREFs of ?GetTileFlags@CTileRenderingData@@UEAAJPEAW4TILE_FLAGS@@@Z @ 0x180154560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetTileFlags(CTileRenderingData *this, enum TILE_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 34);
  return 0LL;
}
