/*
 * XREFs of ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z @ 0x180579BC4
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180579D64 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CAutoFont *__fastcall CAutoFont::CAutoFont(CAutoFont *this, struct DirectUI::Element *a2, HDC a3)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall **v7)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // r15d
  int FontStyle; // ebp
  unsigned int FontWeight; // esi
  unsigned int FontSize; // edi
  const unsigned __int16 *FontFace; // rbx
  void *v13; // rax
  HDC v14; // rcx
  struct DirectUI::Value *v16; // [rsp+70h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
  *((_QWORD *)this + 1) = FontCache;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a3;
  if ( FontCache )
  {
    v16 = 0LL;
    v7 = *FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(a2);
    FontStyle = DirectUI::Element::GetFontStyle(a2);
    FontWeight = DirectUI::Element::GetFontWeight(a2);
    FontSize = DirectUI::Element::GetFontSize(a2);
    FontFace = DirectUI::Element::GetFontFace(a2, &v16);
    v13 = (void *)(*v7)(*((_QWORD *)this + 1), FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    *(_QWORD *)this = v13;
    if ( v13 )
    {
      v14 = (HDC)*((_QWORD *)this + 3);
      if ( v14 )
        *((_QWORD *)this + 2) = SelectObject(v14, v13);
    }
    CValuePtr::Release(&v16);
  }
  return this;
}
