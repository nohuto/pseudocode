/*
 * XREFs of ?OnUnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802991A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 */

void __fastcall CAccentBackground::OnUnHosted(CAccentBackground *this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax

  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 280);
  DirectUI::Element::OnUnHosted(this, a2);
  CAccentBackground::_RebuildScene(this, 217LL, 1LL);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  ReleaseLayeredRef(DisplayNode);
}
