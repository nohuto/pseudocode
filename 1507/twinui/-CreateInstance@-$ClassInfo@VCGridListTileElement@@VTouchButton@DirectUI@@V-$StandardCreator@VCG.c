/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCGridListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCGridListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180358980
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CGridListTileElement@@QEAA@XZ @ 0x1803584CC (--0CGridListTileElement@@QEAA@XZ.c)
 *     ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4 (-Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CGridListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CGridListTileElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CGridListTileElement **a4)
{
  CGridListTileElement *v7; // rax
  CGridListTileElement *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CGridListTileElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x368);
  v8 = v7;
  if ( v7 )
  {
    CGridListTileElement::CGridListTileElement(v7);
    v10 = CGridListTileElement::Initialize(v8, v9, a2, a3);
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
