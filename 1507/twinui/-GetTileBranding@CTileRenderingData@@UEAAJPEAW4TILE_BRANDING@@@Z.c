/*
 * XREFs of ?GetTileBranding@CTileRenderingData@@UEAAJPEAW4TILE_BRANDING@@@Z @ 0x180154FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetTileBranding(CTileRenderingData *this, enum TILE_BRANDING *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 35);
  return 0LL;
}
