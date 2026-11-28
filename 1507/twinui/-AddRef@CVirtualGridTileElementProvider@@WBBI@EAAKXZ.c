/*
 * XREFs of ?AddRef@CVirtualGridTileElementProvider@@WBBI@EAAKXZ @ 0x180154380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CVirtualGridTileElementProvider::AddRef(__int64 a1)
{
  return CEmptyCellProvider::AddRef((CEmptyCellProvider *)(a1 - 280));
}
