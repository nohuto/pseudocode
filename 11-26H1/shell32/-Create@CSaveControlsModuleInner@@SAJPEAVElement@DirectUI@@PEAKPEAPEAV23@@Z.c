/*
 * XREFs of ?Create@CSaveControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803BCC54
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1?g_szSaveControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BCB14 (--$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1-g_szSaveControlsModuleInner@@.c)
 *     ?CreateInstance@?$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCSaveControlsModuleInner@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803BCD90 (-CreateInstance@-$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCS.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CSaveControlsModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0xE8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &CSaveControlsModuleInner::`vftable';
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 0), v6 < 0)
      || (v10 = 0LL, v6 = DirectUI::BorderLayout::Create(&v10), DirectUI::Element::SetLayout(v8, v10), v6 < 0) )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
