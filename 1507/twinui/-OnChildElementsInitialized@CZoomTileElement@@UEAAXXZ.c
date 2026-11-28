/*
 * XREFs of ?OnChildElementsInitialized@CZoomTileElement@@UEAAXXZ @ 0x180362940
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z @ 0x180358498 (--$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CZoomTileElement::OnChildElementsInitialized(CZoomTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"Logo");
  Descendent = DirectUI::Element::FindDescendent((CZoomTileElement *)((char *)this - 208), v2);
  *((_QWORD *)this + 8) = element_cast<CLogoElement>((__int64)Descendent);
}
