/*
 * XREFs of ?GetTileType@CGridTileElement@@UEAAJPEAW4TILE_DUI_TEMPLATE@@@Z @ 0x180155490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridTileElement::GetTileType(CGridTileElement *this, enum TILE_DUI_TEMPLATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 86);
  return 0LL;
}
