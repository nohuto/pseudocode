/*
 * XREFs of ?GetTileType@CGridListTileElement@@UEAAJPEAW4TILE_DUI_TEMPLATE@@@Z @ 0x180155780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::GetTileType(CGridListTileElement *this, enum TILE_DUI_TEMPLATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 54);
  return 0LL;
}
