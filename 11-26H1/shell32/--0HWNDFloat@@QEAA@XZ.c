/*
 * XREFs of ??0HWNDFloat@@QEAA@XZ @ 0x18019EAFC
 * Callers:
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18019E950 (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18039FBE0 (-CreateInstance@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803AE170 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

HWNDFloat *__fastcall HWNDFloat::HWNDFloat(HWNDFloat *this)
{
  DirectUI::ElementWithHWND::ElementWithHWND(this);
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &HWNDFloat::`vftable';
  return this;
}
