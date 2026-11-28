/*
 * XREFs of ?AddRef@CVirtualGridTileElementProvider@@WBBA@EAAKXZ @ 0x180154370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CVirtualGridTileElementProvider::AddRef(__int64 a1)
{
  return CEmptyCellProvider::AddRef((CEmptyCellProvider *)(a1 - 272));
}
