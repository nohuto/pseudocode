/*
 * XREFs of ??0CAppsSearchBox@@QEAA@XZ @ 0x18029CA38
 * Callers:
 *     ?Create@CAppsSearchBox@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18029CBC4 (-Create@CAppsSearchBox@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CAppsSearchBox *__fastcall CAppsSearchBox::CAppsSearchBox(CAppsSearchBox *this)
{
  CAppsSearchBox *result; // rax

  DirectUI::TouchEdit2::TouchEdit2(this);
  *(_QWORD *)this = &CAppsSearchBox::`vftable'{for `DirectUI::TouchEditBase'};
  *((_QWORD *)this + 25) = &CGridGroupHeaderEditBox::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 31) = &CAppsSearchBox::`vftable'{for `IImeCompositionChangedSink'};
  *((_QWORD *)this + 32) = &CAppsSearchBox::`vftable'{for `IImeCompatibleChangedSink'};
  *((_QWORD *)this + 33) = &CAppsSearchBox::`vftable'{for `IImeEventHelperClient'};
  *((_QWORD *)this + 34) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  return result;
}
