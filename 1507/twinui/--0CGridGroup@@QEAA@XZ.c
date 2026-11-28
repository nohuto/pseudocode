/*
 * XREFs of ??0CGridGroup@@QEAA@XZ @ 0x1802E5544
 * Callers:
 *     ??$CreateElementFromMarkup@VCGridGroup@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridGroup@@@Z @ 0x1802E4B0C (--$CreateElementFromMarkup@VCGridGroup@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAV.c)
 * Callees:
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 */

CGridGroup *__fastcall CGridGroup::CGridGroup(CGridGroup *this)
{
  bool v2; // zf

  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CGridGroup::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CGridGroup::`vftable'{for `IAnimatedContainerElement'};
  *((_QWORD *)this + 25) = &CGridGroup::`vftable'{for `IFakeTileHost'};
  *((_QWORD *)this + 26) = &CGridGroup::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 54) = 0;
  *(_QWORD *)((char *)this + 220) = 31LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = -1LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 43) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 45) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 47) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 49) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 51) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 53) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_DWORD *)this + 110) = 0;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_DWORD *)this + 118) = 0;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_DWORD *)this + 148) = -1;
  v2 = byte_180731688 == 0;
  *((_DWORD *)this + 138) = 100;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_DWORD *)this + 144) = 256;
  *((_DWORD *)this + 145) = 0x10000;
  *((_DWORD *)this + 146) = 0x1000000;
  *((_WORD *)this + 294) = 0;
  *(_QWORD *)((char *)this + 596) = 0LL;
  if ( v2 )
  {
    byte_180731688 = 1;
    dword_18072E1E8 = CLauncherSettings::GetInteger<int>(
                        (__int64)&CSafeElementPtr<DirectUI::TouchSlider>::`vftable',
                        (const WCHAR *)L"GroupCrossSlide_MaxVelocity",
                        0x1194u);
  }
  return this;
}
