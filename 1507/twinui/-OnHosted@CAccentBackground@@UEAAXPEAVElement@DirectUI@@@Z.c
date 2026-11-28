/*
 * XREFs of ?OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180298F70
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$element_cast@VTouchHWNDElement@DirectUI@@@@YAPEAVTouchHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18029810C (--$element_cast@VTouchHWNDElement@DirectUI@@@@YAPEAVTouchHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RefreshAnimationsEnabled@CAccentBackground@@AEAAXXZ @ 0x18029A6D8 (-_RefreshAnimationsEnabled@CAccentBackground@@AEAAXXZ.c)
 */

void __fastcall CAccentBackground::OnHosted(CAccentBackground *this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  char *v6; // rdi
  struct DirectUI::Element *Root; // rax
  DirectUI::Element *v8; // rax

  DirectUI::Element::OnHosted(this, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  SetGadgetFlags(DisplayNode, 1LL, 1LL);
  v5 = DirectUI::Element::GetDisplayNode(this);
  AddLayeredRef(v5);
  v6 = 0LL;
  if ( this )
    v6 = (char *)this + 192;
  Root = DirectUI::Element::GetRoot(a2);
  v8 = (DirectUI::Element *)element_cast<DirectUI::TouchHWNDElement>((__int64)Root);
  CSafeElementListenerPtr<CAppsSearchBox>::AssignListener((__int64)this + 280, v8, (__int64)v6);
  CAccentBackground::_RefreshAnimationsEnabled(this);
  CAccentBackground::_SetContentOpacity(this, 0.0, 1);
}
