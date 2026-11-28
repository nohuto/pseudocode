/*
 * XREFs of ??0DUIFlipView@@QEAA@XZ @ 0x1804E8EE8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDUIFlipView@@VElement@DirectUI@@V?$StandardCreator@VDUIFlipView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804E92F0 (-CreateInstance@-$ClassInfo@VDUIFlipView@@VElement@DirectUI@@V-$StandardCreator@VDUIFlipView@@@3.c)
 * Callees:
 *     <none>
 */

DUIFlipView *__fastcall DUIFlipView::DUIFlipView(DUIFlipView *this)
{
  DirectUI::Element::Element(this);
  *((_WORD *)this + 104) = 256;
  *(_QWORD *)this = &DUIFlipView::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_BYTE *)this + 210) = 0;
  *(_QWORD *)((char *)this + 212) = 100LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 53) = GetScaleFactorForDevice(1LL);
  return this;
}
