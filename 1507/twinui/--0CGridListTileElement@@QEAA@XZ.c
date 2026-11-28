/*
 * XREFs of ??0CGridListTileElement@@QEAA@XZ @ 0x1803584CC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCGridListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCGridListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180358980 (-CreateInstance@-$ClassInfo@VCGridListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCG.c)
 * Callees:
 *     ?_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z @ 0x18035A6D0 (-_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z.c)
 */

CGridListTileElement *__fastcall CGridListTileElement::CGridListTileElement(CGridListTileElement *this)
{
  DirectUI::TouchButton::TouchButton(this);
  *(_QWORD *)this = &CGridListTileElement::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &CGridListTileElement::`vftable'{for `IBaseTileElement'};
  *((_QWORD *)this + 46) = &CGridListTileElement::`vftable'{for `IGridElement'};
  *((_QWORD *)this + 47) = &CGridListTileElement::`vftable'{for `IGridListElement'};
  *((_QWORD *)this + 48) = &CGridListTileElement::`vftable'{for `ISupportTileActions'};
  *((_QWORD *)this + 49) = &CGridListTileElement::`vftable'{for `ISelectableElement'};
  *((_QWORD *)this + 50) = &CGridListTileElement::`vftable'{for `IReusableElement'};
  *((_QWORD *)this + 51) = &CGridListTileElement::`vftable'{for `IRichTextCacheElement'};
  *((_QWORD *)this + 52) = &CGridListTileElement::`vftable'{for `IDimmableElement'};
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 64) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 66) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 68) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 70) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 88) = 0LL;
  *((_DWORD *)this + 178) = 0;
  *((_QWORD *)this + 90) = 0LL;
  *((_DWORD *)this + 182) = 0;
  *((_QWORD *)this + 96) = 0LL;
  *((_DWORD *)this + 194) = 0;
  *((_BYTE *)this + 780) = 0;
  *((_QWORD *)this + 98) = 0LL;
  *((_DWORD *)this + 198) = 0;
  *((_BYTE *)this + 796) = 0;
  *((_WORD *)this + 404) = 0;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 100) = this;
  *((_QWORD *)this + 103) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 0LL;
  CGridListTileElement::_InitializeStateVariables(this, 1);
  return this;
}
