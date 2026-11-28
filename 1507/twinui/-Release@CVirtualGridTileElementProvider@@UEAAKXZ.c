/*
 * XREFs of ?Release@CVirtualGridTileElementProvider@@UEAAKXZ @ 0x1803060E0
 * Callers:
 *     ?Release@CVirtualGridTileElementProvider@@W7EAAKXZ @ 0x1801543F0 (-Release@CVirtualGridTileElementProvider@@W7EAAKXZ.c)
 *     ?Release@CVirtualGridTileElementProvider@@WBA@EAAKXZ @ 0x180154400 (-Release@CVirtualGridTileElementProvider@@WBA@EAAKXZ.c)
 *     ?Release@CEmptyCellProvider@@WBAI@EAAKXZ @ 0x180154410 (-Release@CEmptyCellProvider@@WBAI@EAAKXZ.c)
 *     ?Release@CVirtualGridTileElementProvider@@WBBA@EAAKXZ @ 0x180154420 (-Release@CVirtualGridTileElementProvider@@WBBA@EAAKXZ.c)
 *     ?Release@CVirtualGridTileElementProvider@@WBBI@EAAKXZ @ 0x180154430 (-Release@CVirtualGridTileElementProvider@@WBBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CVirtualGridTileElementProvider::Release(CVirtualGridTileElementProvider *this)
{
  return DirectUI::ElementProvider::Release(this);
}
