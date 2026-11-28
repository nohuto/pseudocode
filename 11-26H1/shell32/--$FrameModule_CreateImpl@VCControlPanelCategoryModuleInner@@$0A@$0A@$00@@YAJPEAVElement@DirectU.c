/*
 * XREFs of ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803A2A70
 * Callers:
 *     ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803A34C0 (-Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CControlPanelCategoryModuleInner@@QEAA@XZ @ 0x1803A2C84 (--0CControlPanelCategoryModuleInner@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CControlPanelCategoryModuleInner,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  CControlPanelCategoryModuleInner *v7; // rax
  DirectUI::Element *v8; // rdi
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CControlPanelCategoryModuleInner *)wil::details::heap_allocator::allocate(0x1E8uLL);
  v8 = v7;
  if ( v7 )
  {
    CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner(v7);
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
