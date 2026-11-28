/*
 * XREFs of ?GetTileState@CTileItem@@UEAAJPEAW4TILE_STATE@@@Z @ 0x18015FE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::GetTileState(CTileItem *this, enum TILE_STATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 28);
  return 0LL;
}
