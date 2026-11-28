/*
 * XREFs of ??0CAppListTileElement@@QEAA@XZ @ 0x180342344
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180342780 (-CreateInstance@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     ??0?$CElementWithProxy@VTouchButton@DirectUI@@@@QEAA@XZ @ 0x180342308 (--0-$CElementWithProxy@VTouchButton@DirectUI@@@@QEAA@XZ.c)
 */

CAppListTileElement *__fastcall CAppListTileElement::CAppListTileElement(CAppListTileElement *this)
{
  CElementWithProxy<DirectUI::TouchButton>::CElementWithProxy<DirectUI::TouchButton>((__int64)this);
  *(_QWORD *)this = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  *((_QWORD *)this + 47) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_WORD *)this + 224) = 0;
  return this;
}
