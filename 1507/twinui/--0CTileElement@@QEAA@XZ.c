/*
 * XREFs of ??0CTileElement@@QEAA@XZ @ 0x18034B944
 * Callers:
 *     ??0CGridTileElement@@QEAA@XZ @ 0x180345310 (--0CGridTileElement@@QEAA@XZ.c)
 *     ?CreateInstance@?$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18034BA50 (-CreateInstance@-$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCTileEleme.c)
 *     ??$CreateAndInit@VCToastTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180358188 (--$CreateAndInit@VCToastTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?_InitializeTileStateVariables@CTileElement@@IEAAX_N@Z @ 0x18034C970 (-_InitializeTileStateVariables@CTileElement@@IEAAX_N@Z.c)
 */

CTileElement *__fastcall CTileElement::CTileElement(CTileElement *this)
{
  DirectUI::TouchButton::TouchButton(this);
  *(_QWORD *)this = &CTileElement::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &CTileElement::`vftable'{for `ISupportTileActions'};
  *((_QWORD *)this + 46) = &CTileElement::`vftable'{for `IBaseTileElement'};
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  CTileElement::_InitializeTileStateVariables(this, 1);
  return this;
}
