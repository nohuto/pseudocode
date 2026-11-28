/*
 * XREFs of ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801CD5A0
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801CD4D0 (--$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1-g_szInfoBarHostModuleInner@@3Q.c)
 *     ?CreateInstance@?$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V?$StandardCreator@VCInfoBarHostModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802BFA70 (-CreateInstance@-$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V-$StandardCreator@VCIn.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x1802BF424 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CInfoBarHostModuleInner,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  CInfoBarHostModuleInner *v7; // rax
  DirectUI::Element *v8; // rdi
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CInfoBarHostModuleInner *)wil::details::heap_allocator::allocate(0x100uLL);
  v8 = v7;
  if ( v7 )
  {
    CInfoBarHostModuleInner::CInfoBarHostModuleInner(v7);
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 0), v6 < 0)
      || (v10 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v10), v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v10), v6 < 0) )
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
