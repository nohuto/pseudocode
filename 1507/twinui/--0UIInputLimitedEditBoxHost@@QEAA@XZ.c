/*
 * XREFs of ??0UIInputLimitedEditBoxHost@@QEAA@XZ @ 0x18043B6E4
 * Callers:
 *     ??$CreateAndInit@VUIInputLimitedEditBoxHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043B62C (--$CreateAndInit@VUIInputLimitedEditBoxHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VUINewFolderBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043C6E4 (--$CreateAndInit@VUINewFolderBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VUISaveBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043CD04 (--$CreateAndInit@VUISaveBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
UIInputLimitedEditBoxHost *__fastcall UIInputLimitedEditBoxHost::UIInputLimitedEditBoxHost(
        UIInputLimitedEditBoxHost *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &UIInputLimitedEditBoxHost::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &UIInputLimitedEditBoxHost::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  return this;
}
