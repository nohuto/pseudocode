/*
 * XREFs of ??0CAccentBackground@@QEAA@XZ @ 0x1802981A8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAccentBackground@@VElement@DirectUI@@V?$StandardCreator@VCAccentBackground@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802985E0 (-CreateInstance@-$ClassInfo@VCAccentBackground@@VElement@DirectUI@@V-$StandardCreator@VCAccentBa.c)
 * Callees:
 *     <none>
 */

CAccentBackground *__fastcall CAccentBackground::CAccentBackground(CAccentBackground *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CAccentBackground::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CAccentBackground::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_QWORD *)this + 35) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_BYTE *)this + 356) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 98) = 0;
  *((_BYTE *)this + 396) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 404) = 0;
  *((_DWORD *)this + 86) = 4;
  *((_DWORD *)this + 88) = 217;
  InitializeSRWLock((PSRWLOCK)this + 47);
  return this;
}
