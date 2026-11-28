/*
 * XREFs of ?HideGroupVisualsForZoom@CTileView@@UEAAXXZ @ 0x1802CF170
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_a2fe5efc71eb77dca16b512967cf6d13_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_a2fe5efc71eb77dca16b512967cf6d13_@@@Z @ 0x1802CB45C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_a2fe5efc71eb77dca16b512967cf6d13_@@@SimpleHashTableHelpe.c)
 */

void __fastcall CTileView::HideGroupVisualsForZoom(CTileView *this)
{
  CTileView *v1; // rbx
  struct CGridContent *v2; // rax
  DirectUI::Element *CurrentContent; // [rsp+20h] [rbp-18h]
  unsigned int v4[4]; // [rsp+28h] [rbp-10h] BYREF
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = (CTileView *)((char *)this - 96);
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 96)) )
  {
    v4[0] = 0;
    CurrentContent = CTileView::_GetCurrentContent(v1);
    DirectUI::Element::StartDefer(CurrentContent, v4);
    v2 = CTileView::_GetCurrentContent(v1);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_a2fe5efc71eb77dca16b512967cf6d13_>(
      (__int64)v2 + 192,
      (__int64)&v5);
    if ( v4[0] )
      DirectUI::Element::EndDefer(CurrentContent, v4[0]);
  }
}
