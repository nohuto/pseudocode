/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCGridTileElement@@VCTileElement@@V?$StandardCreator@VCGridTileElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180345D90
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CGridTileElement@@QEAA@XZ @ 0x180345310 (--0CGridTileElement@@QEAA@XZ.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CGridTileElement,CTileElement,DirectUI::StandardCreator<CGridTileElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CGridTileElement **a4)
{
  CGridTileElement *v7; // rax
  CGridTileElement *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CGridTileElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x430);
  v8 = v7;
  if ( v7 )
  {
    CGridTileElement::CGridTileElement(v7);
    v10 = CGridTileElement::Initialize(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
