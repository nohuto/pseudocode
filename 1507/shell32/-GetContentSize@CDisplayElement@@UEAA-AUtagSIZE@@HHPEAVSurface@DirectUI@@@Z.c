/*
 * XREFs of ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803E2800
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1803E2D64 (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x1803E2ED0 (-_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z.c)
 */

struct tagSIZE __fastcall CDisplayElement::GetContentSize(
        CDisplayElement *this,
        _QWORD *a2,
        int a3,
        struct DirectUI::Surface *a4,
        DirectUI::DCSurface *a5)
{
  int v5; // edi
  HDC HDC; // rax
  HDC v10; // rax
  HGDIOBJ v11; // rax
  void *v12; // rbp
  __int64 v13; // rdi
  HDC v14; // rax
  HDC v15; // rax
  HDC v16; // rdx
  struct DirectUI::FontCache *v18; // [rsp+30h] [rbp-58h] BYREF
  HGDIOBJ h; // [rsp+38h] [rbp-50h] BYREF
  _DWORD v20[2]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  v5 = (int)a4;
  if ( *((_QWORD *)this + 27) )
  {
    h = 0LL;
    v18 = 0LL;
    HDC = DirectUI::DCSurface::GetHDC(a5);
    CDisplayElement::_InitFont(this, HDC, (HFONT *)&h, &v18);
    v10 = DirectUI::DCSurface::GetHDC(a5);
    v11 = SelectObject(v10, h);
    v20[1] = v5;
    v12 = v11;
    v13 = *((_QWORD *)this + 27);
    v20[0] = a3;
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 72LL))(v13, 0LL, 48LL);
    v14 = DirectUI::DCSurface::GetHDC(a5);
    (*(void (__fastcall **)(_QWORD, __int64, HDC, _DWORD *, _QWORD *))(**((_QWORD **)this + 27) + 32LL))(
      *((_QWORD *)this + 27),
      1LL,
      v14,
      v20,
      a2);
    v15 = DirectUI::DCSurface::GetHDC(a5);
    SelectObject(v15, v12);
    DirectUI::DCSurface::GetHDC(a5);
    CDisplayElement::_UninitFont(this, v16, (HFONT)h, v18);
  }
  else
  {
    *a2 = **(_QWORD **)&DirectUI::Element::GetContentSize(this, (unsigned int)&v18, a3, a4);
  }
  return (struct tagSIZE)a2;
}
