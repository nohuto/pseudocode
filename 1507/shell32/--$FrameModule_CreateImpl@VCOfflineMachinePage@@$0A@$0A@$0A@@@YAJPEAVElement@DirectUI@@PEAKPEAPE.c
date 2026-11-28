/*
 * XREFs of ??$FrameModule_CreateImpl@VCOfflineMachinePage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803EB484
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803EB830 (-CreateInstance@-$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V-$StandardCreator@VCOfflin.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0COfflineMachinePage@@QEAA@XZ @ 0x1803EB67C (--0COfflineMachinePage@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<COfflineMachinePage,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  COfflineMachinePage *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (COfflineMachinePage *)DirectUI::HAllocAndZero((DirectUI *)0x120);
  v8 = v7;
  if ( v7 )
    COfflineMachinePage::COfflineMachinePage(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
      if ( v6 >= 0 )
      {
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
