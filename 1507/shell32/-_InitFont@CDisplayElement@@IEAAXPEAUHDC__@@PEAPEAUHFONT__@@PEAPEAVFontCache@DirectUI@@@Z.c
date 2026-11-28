/*
 * XREFs of ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1803E2D64
 * Callers:
 *     ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803E2800 (-GetContentSize@CDisplayElement@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1803E2AE0 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1804E76A4 (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::_InitFont(CDisplayElement *this, HDC hdc, HFONT *a3, struct DirectUI::FontCache **a4)
{
  HDC v6; // rbp
  struct DirectUI::FontCache *FontCache; // rax
  __int64 (__fastcall **v9)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // r15d
  int FontStyle; // ebp
  unsigned int FontWeight; // esi
  unsigned int FontSize; // edi
  const unsigned __int16 *FontFace; // rbx
  HFONT v15; // rax
  DirectUI::Value *v16; // rcx
  __int64 v17; // rdi
  COLORREF ForegroundColor; // eax
  COLORREF v19; // edi
  __int64 v20; // rsi
  struct DirectUI::Value *v23; // [rsp+50h] [rbp-58h] BYREF

  *a3 = 0LL;
  v6 = hdc;
  FontCache = (struct DirectUI::FontCache *)GetFontCache();
  *a4 = FontCache;
  if ( FontCache )
  {
    v9 = *(__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(this);
    FontStyle = DirectUI::Element::GetFontStyle(this);
    FontWeight = DirectUI::Element::GetFontWeight(this);
    FontSize = DirectUI::Element::GetFontSize(this);
    FontFace = DirectUI::Element::GetFontFace(this, &v23);
    v15 = (HFONT)(*v9)(*a4, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    v16 = v23;
    *a3 = v15;
    DirectUI::Value::Release(v16);
    v6 = hdc;
  }
  if ( *a3 )
  {
    v17 = *((_QWORD *)this + 27);
    if ( v17 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v17 + 48LL))(*((_QWORD *)this + 27), *a3);
  }
  ForegroundColor = DUI_GetForegroundColor(this);
  v19 = ForegroundColor;
  if ( ForegroundColor != -1879048193 )
  {
    SetTextColor(v6, ForegroundColor);
    v20 = *((_QWORD *)this + 27);
    if ( v20 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v20 + 56LL))(*((_QWORD *)this + 27), v19);
  }
  SetBkMode(v6, 1);
}
