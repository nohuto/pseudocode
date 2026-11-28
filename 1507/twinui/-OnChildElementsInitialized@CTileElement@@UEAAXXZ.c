/*
 * XREFs of ?OnChildElementsInitialized@CTileElement@@UEAAXXZ @ 0x18034BFF0
 * Callers:
 *     ?OnChildElementsInitialized@CGridTileElement@@UEAAXXZ @ 0x180346D80 (-OnChildElementsInitialized@CGridTileElement@@UEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z @ 0x1803452DC (--$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VCTileBrandingElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18034B8EC (--$IsSubclassOf@VCTileBrandingElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileElement::OnChildElementsInitialized(CTileElement *this)
{
  DirectUI::Element *v2; // rsi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rbx
  struct DirectUI::Element *v8; // rbp
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  struct HGADGET__ *DisplayNode; // rax

  v2 = (CTileElement *)((char *)this - 368);
  v3 = StrToID(L"AppSpace");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  *((_QWORD *)this + 7) = element_cast<CAppSpaceElement>((__int64)Descendent);
  v5 = StrToID(L"Branding");
  v6 = DirectUI::Element::FindDescendent(v2, v5);
  v7 = 0LL;
  v8 = v6;
  if ( v6 && (unsigned int)IsSubclassOf<CTileBrandingElement>((__int64)v6) )
    v7 = v8;
  *((_QWORD *)this + 8) = v7;
  v9 = StrToID(L"TileContentElement");
  v10 = DirectUI::Element::FindDescendent(v2, v9);
  *((_QWORD *)this + 9) = v10;
  if ( v10 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v10);
    SetGadgetFlags(DisplayNode, 520LL, 520LL);
  }
  else
  {
    *((_QWORD *)this + 9) = v2;
  }
}
