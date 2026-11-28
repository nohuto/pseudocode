/*
 * XREFs of ?TranslateAcceleratorIO@CTileView@@UEAAJPEAUtagMSG@@@Z @ 0x1802D27B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetKeyFocus@CSubView@@UEAAXXZ @ 0x1802DCDD0 (-SetKeyFocus@CSubView@@UEAAXXZ.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CTileView::TranslateAcceleratorIO(CSubView **this, struct tagMSG *a2)
{
  unsigned int v3; // edi

  v3 = 1;
  if ( (unsigned int)IsVK_TABCycler(a2)
    && this[2 * *((int *)this + 248) + 37]
    && !DirectUI::Element::GetKeyWithin(this[2 * *((int *)this + 248) + 37]) )
  {
    CSubView::SetKeyFocus(this[2 * *((int *)this + 248) + 37]);
    return 0;
  }
  return v3;
}
