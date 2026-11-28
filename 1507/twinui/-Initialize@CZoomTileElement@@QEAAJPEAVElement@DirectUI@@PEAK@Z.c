/*
 * XREFs of ?Initialize@CZoomTileElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1803628EC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCZoomTileElement@@VElement@DirectUI@@V?$StandardCreator@VCZoomTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180362650 (-CreateInstance@-$ClassInfo@VCZoomTileElement@@VElement@DirectUI@@V-$StandardCreator@VCZoomTileE.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall CZoomTileElement::Initialize(
        CZoomTileElement *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  signed int result; // eax
  struct HGADGET__ *DisplayNode; // rax

  result = DirectUI::Element::Initialize(this, 0, a2, a3);
  if ( result >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    if ( (unsigned int)SetGadgetFlags(DisplayNode, 520LL, 520LL) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
