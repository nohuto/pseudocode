/*
 * XREFs of ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1801C2070
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1800A9A9C (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x1800AA168 (-_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v12; // rcx
  void *v13; // rsi
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64, __int64, HDC, _DWORD *, _QWORD *); // rbx
  HDC v16; // rax
  HDC v17; // rax
  HDC v18; // rdx
  HGDIOBJ h; // [rsp+30h] [rbp-58h] BYREF
  struct DirectUI::FontCache *v21; // [rsp+38h] [rbp-50h] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  v5 = (int)a4;
  if ( *((_QWORD *)this + 28) )
  {
    h = 0LL;
    v21 = 0LL;
    HDC = DirectUI::DCSurface::GetHDC(a5);
    CDisplayElement::_InitFont(this, HDC, (HFONT *)&h, &v21);
    v10 = DirectUI::DCSurface::GetHDC(a5);
    v11 = SelectObject(v10, h);
    v12 = *((_QWORD *)this + 28);
    v13 = v11;
    v22[0] = a3;
    v22[1] = v5;
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 72LL))(v12, 0LL, 48LL);
    v14 = *((_QWORD *)this + 28);
    v15 = *(void (__fastcall **)(__int64, __int64, HDC, _DWORD *, _QWORD *))(*(_QWORD *)v14 + 32LL);
    v16 = DirectUI::DCSurface::GetHDC(a5);
    v15(v14, 1LL, v16, v22, a2);
    v17 = DirectUI::DCSurface::GetHDC(a5);
    SelectObject(v17, v13);
    DirectUI::DCSurface::GetHDC(a5);
    CDisplayElement::_UninitFont(this, v18, (HFONT)h, v21);
  }
  else
  {
    *a2 = **(_QWORD **)&DirectUI::Element::GetContentSize(this, (unsigned int)&v21, a3, a4);
  }
  return (struct tagSIZE)a2;
}
