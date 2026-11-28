/*
 * XREFs of ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z @ 0x1801A5838
 * Callers:
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1801A576C (-DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180580934 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800A9C7C (--1CValuePtr@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CAutoFont *__fastcall CAutoFont::CAutoFont(CAutoFont *this, struct DirectUI::Element *a2, HDC a3)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall *v9)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v15; // rax
  HDC v16; // rcx
  struct DirectUI::Value *v17; // [rsp+90h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
  *((_QWORD *)this + 1) = FontCache;
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))FontCache;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a3;
  if ( FontCache )
  {
    v17 = 0LL;
    v9 = **FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(a2);
    FontStyle = DirectUI::Element::GetFontStyle(a2);
    FontWeight = DirectUI::Element::GetFontWeight(a2);
    FontSize = DirectUI::Element::GetFontSize(a2);
    FontFace = DirectUI::Element::GetFontFace(a2, &v17);
    v15 = (void *)v9(v7, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    *(_QWORD *)this = v15;
    if ( v15 )
    {
      v16 = (HDC)*((_QWORD *)this + 3);
      if ( v16 )
        *((_QWORD *)this + 2) = SelectObject(v16, v15);
    }
    CValuePtr::~CValuePtr(&v17);
  }
  return this;
}
