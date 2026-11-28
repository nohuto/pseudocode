/*
 * XREFs of ??$CreateElementFromMarkup@VCSubView@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSubView@@@Z @ 0x1801101A0
 * Callers:
 *     ?CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1801103F4 (-CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??0CSubView@@QEAA@XZ @ 0x18011E4A4 (--0CSubView@@QEAA@XZ.c)
 */

__int64 __fastcall DuiExtensions::CreateElementFromMarkup<CSubView>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v5; // rdi
  CSubView *v6; // rax
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  struct DirectUI::Element *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0LL;
  v6 = (CSubView *)DirectUI::AccHAllocAndZero((DirectUI *)0x2A0);
  v7 = v6;
  if ( v6 )
  {
    CSubView::CSubView(v6);
    v8 = DirectUI::Element::Initialize(v7, 2u, 0LL, 0LL);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      v5 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 < 0 )
    goto LABEL_8;
  v8 = CDUIResourceManager::CreateElement((CDUIResourceManager *)&g_DUIresmgrTileView, L"SubView", v5, 0LL, 0LL, &v10);
  if ( v8 < 0 )
  {
    DirectUI::Element::Destroy(v5, 0);
LABEL_8:
    *a4 = 0LL;
    return (unsigned int)v8;
  }
  *a4 = v5;
  return (unsigned int)v8;
}
