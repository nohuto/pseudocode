/*
 * XREFs of ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180113DE8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180113DD0 (-CreateInstance@-$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V-$StandardCreator@VCTempla.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x180114250 (--0CTemplateBackground@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CTemplateBackground,0,1,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CTemplateBackground *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CTemplateBackground *)wil::details::heap_allocator::allocate(0x108uLL);
  v8 = v7;
  if ( v7 )
  {
    CTemplateBackground::CTemplateBackground(v7);
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 1), v6 < 0) )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a3 = v8;
  }
  return (unsigned int)v6;
}
