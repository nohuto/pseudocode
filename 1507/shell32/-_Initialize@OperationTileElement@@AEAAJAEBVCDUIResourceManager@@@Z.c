/*
 * XREFs of ?_Initialize@OperationTileElement@@AEAAJAEBVCDUIResourceManager@@@Z @ 0x18033CC9C
 * Callers:
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803452A0 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 * Callees:
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x18032EFE4 (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall OperationTileElement::_Initialize(OperationTileElement *this, const struct CDUIResourceManager *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  *((_BYTE *)this + 192) = 0;
  v3 = StrToID(L"eltRegularTileHeader", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  *((_QWORD *)this + 25) = element_cast<OperationTileHeader>((__int64)Descendent);
  return 0LL;
}
