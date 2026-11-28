/*
 * XREFs of ?AddRef@CEmptyCellProvider@@UEAAKXZ @ 0x1803057E0
 * Callers:
 *     ?AddRef@CEmptyCellProvider@@W7EAAKXZ @ 0x1801542B0 (-AddRef@CEmptyCellProvider@@W7EAAKXZ.c)
 *     ?AddRef@CEmptyCellProvider@@WBA@EAAKXZ @ 0x1801542C0 (-AddRef@CEmptyCellProvider@@WBA@EAAKXZ.c)
 *     ?AddRef@CEmptyCellProvider@@WBAI@EAAKXZ @ 0x1801542D0 (-AddRef@CEmptyCellProvider@@WBAI@EAAKXZ.c)
 *     ?AddRef@CVirtualGridTileElementProvider@@WBBA@EAAKXZ @ 0x180154370 (-AddRef@CVirtualGridTileElementProvider@@WBBA@EAAKXZ.c)
 *     ?AddRef@CVirtualGridTileElementProvider@@WBBI@EAAKXZ @ 0x180154380 (-AddRef@CVirtualGridTileElementProvider@@WBBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CEmptyCellProvider::AddRef(CEmptyCellProvider *this)
{
  return DirectUI::ElementProvider::AddRef(this);
}
