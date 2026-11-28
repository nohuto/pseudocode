/*
 * XREFs of ??$Picker_ParserCreateRootElement@VUIFloatingElement@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIFloatingElement@@@Z @ 0x18042FDC8
 * Callers:
 *     ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4 (-Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$Picker_ParserCreateElement@VUIFloatingElement@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIFloatingElement@@@Z @ 0x18042FCC8 (--$Picker_ParserCreateElement@VUIFloatingElement@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIF.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Picker_ParserCreateRootElement<UIFloatingElement>(
        unsigned __int16 *a1,
        HWND a2,
        __int64 a3,
        unsigned int *a4,
        _QWORD *a5)
{
  DirectUI::TouchHWNDElement *v8; // rax
  DirectUI::TouchHWNDElement *v9; // rdi
  int v10; // ebx
  __int64 v11; // r8

  *a5 = 0LL;
  v8 = (DirectUI::TouchHWNDElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1A0);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::TouchHWNDElement::TouchHWNDElement(v8);
    *(_QWORD *)v9 = &UIFloatingElement::`vftable';
    v10 = DirectUI::TouchHWNDElement::Initialize(v9, a2, 1, 0x18u, 0LL, a4);
    if ( v10 < 0 || (v10 = Picker_ParserCreateElement<UIFloatingElement>(a1, v9, v11), v10 < 0) )
      DirectUI::Element::Destroy(v9, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
