/*
 * XREFs of ??0CSubView@@QEAA@XZ @ 0x18011E4A4
 * Callers:
 *     ??$CreateElementFromMarkup@VCSubView@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSubView@@@Z @ 0x1801101A0 (--$CreateElementFromMarkup@VCSubView@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCS.c)
 * Callees:
 *     ??0CZoom@@QEAA@XZ @ 0x18011D934 (--0CZoom@@QEAA@XZ.c)
 */

CSubView *__fastcall CSubView::CSubView(CSubView *this)
{
  __int64 v2; // r10
  CSubView *result; // rax
  __int64 v4; // r9

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 24) = 0LL;
  *(_QWORD *)this = &CSubView::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_DWORD *)this + 60) = 0;
  *(_QWORD *)((char *)this + 244) = 31LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 33) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 35) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 41) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CZoom::CZoom((CSubView *)((char *)this + 344));
  *((_QWORD *)this + 78) = v2;
  result = this;
  *((_QWORD *)this + 79) = v2;
  *((_QWORD *)this + 81) = v2;
  *((_QWORD *)this + 80) = v4;
  *((_DWORD *)this + 164) = -1;
  *((_WORD *)this + 330) = v2;
  *((_DWORD *)this + 166) = v2;
  *((_BYTE *)this + 668) = 1;
  return result;
}
