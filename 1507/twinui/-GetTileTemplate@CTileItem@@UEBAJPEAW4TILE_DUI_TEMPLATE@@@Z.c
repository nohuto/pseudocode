/*
 * XREFs of ?GetTileTemplate@CTileItem@@UEBAJPEAW4TILE_DUI_TEMPLATE@@@Z @ 0x18015F7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::GetTileTemplate(CTileItem *this, enum TILE_DUI_TEMPLATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 32);
  return 0LL;
}
