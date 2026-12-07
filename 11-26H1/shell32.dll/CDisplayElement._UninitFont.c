/*
 * XREFs of ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z
 * Callers:
 *     ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::_UninitFont(CDisplayElement *this, HDC a2, HFONT a3, struct DirectUI::FontCache *a4)
{
  __int64 v5; // rcx

  if ( a3 )
  {
    v5 = *((_QWORD *)this + 28);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
    }
  }
  if ( a4 )
  {
    (*(void (__fastcall **)(struct DirectUI::FontCache *, HDC))(*(_QWORD *)a4 + 8LL))(a4, a2);
  }
}
