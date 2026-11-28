/*
 * XREFs of ?SetZoomDefaults@CTileView@@UEAAJ_N@Z @ 0x18011AAA0
 * Callers:
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::SetZoomDefaults(CTileView *this, char a2)
{
  return CTileView::_SetZoomDefaults((char *)this - 8, a2 != 0);
}
