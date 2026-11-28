/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCZoomTileElement@@VElement@DirectUI@@V?$StandardCreator@VCZoomTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180362650
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CZoomTileElement@@QEAA@XZ @ 0x180362480 (--0CZoomTileElement@@QEAA@XZ.c)
 *     ?Initialize@CZoomTileElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1803628EC (-Initialize@CZoomTileElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CZoomTileElement,DirectUI::Element,DirectUI::StandardCreator<CZoomTileElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CZoomTileElement **a4)
{
  CZoomTileElement *v7; // rax
  CZoomTileElement *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CZoomTileElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x178);
  v8 = v7;
  if ( v7 )
  {
    CZoomTileElement::CZoomTileElement(v7);
    v9 = CZoomTileElement::Initialize(v8, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
