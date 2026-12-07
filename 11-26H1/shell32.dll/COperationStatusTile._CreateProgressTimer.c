/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SAJPEAVElement@DirectUI@@PEAPEAV1@@Z
 */

__int64 __fastcall COperationStatusTile::_CreateProgressTimer(
        struct COperationStatusTileProgressTimer **this,
        struct OperationTileElement *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = StrToID((__int64)L"eltTimeRemaining");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v4);
  return COperationStatusTileProgressTimer::s_CreateInstance(Descendent, this + 23);
}
