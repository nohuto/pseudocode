/*
 * XREFs of ?GetBadgeType@CTileRenderingData@@UEAAJPEAW4TILE_BADGE_TYPE@@@Z @ 0x180154F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetBadgeType(CTileRenderingData *this, enum TILE_BADGE_TYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 44);
  return 0LL;
}
