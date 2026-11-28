/*
 * XREFs of ??$CreateAndInit@VCToastTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180358188
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCToastTileElement@@VCTileElement@@V?$StandardCreator@VCToastTileElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180358280 (-CreateInstance@-$ClassInfo@VCToastTileElement@@VCTileElement@@V-$StandardCreator@VCToastTileEle.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CTileElement@@QEAA@XZ @ 0x18034B944 (--0CTileElement@@QEAA@XZ.c)
 *     ?Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034BE78 (-Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CToastTileElement,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CTileElement **a4)
{
  CTileElement *v7; // rax
  CTileElement *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CTileElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1F8);
  v8 = v7;
  if ( v7 )
  {
    CTileElement::CTileElement(v7);
    *(_QWORD *)v8 = &CToastTileElement::`vftable'{for `DirectUI::TouchButton'};
    *((_QWORD *)v8 + 45) = &CTileElement::`vftable'{for `ISupportTileActions'};
    *((_QWORD *)v8 + 46) = &CTileElement::`vftable'{for `IBaseTileElement'};
    v10 = CTileElement::Initialize(v8, v9, a2, a3);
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
