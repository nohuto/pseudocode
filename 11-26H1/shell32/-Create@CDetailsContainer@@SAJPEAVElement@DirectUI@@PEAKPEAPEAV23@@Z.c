/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180114B98
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180114B80 (-CreateInstance@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsC.c)
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x180062254 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180114938 (--$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // edi
  DirectUI::Element *v6; // rbx
  HINSTANCE v7; // rcx
  struct DirectUI::Element *v8; // r9
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // rax
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  DirectUI::Element *v15; // [rsp+90h] [rbp+18h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  ElementFromResource = FrameModule_CreateImpl<CDetailsContainer,0,0,0>(a1, a2, &v15);
  if ( ElementFromResource >= 0 )
  {
    v6 = v15;
    v7 = g_hinst;
    v8 = v15;
    *a3 = v15;
    ElementFromResource = DUI_CreateElementFromResource((__int64)v7, 35LL, L"DetailsContainer", v8, a1, v13, v14, a3);
    if ( ElementFromResource >= 0 )
    {
      v10 = StrToID(L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v6, v10);
      v12 = element_cast<CDUISizerElement>((__int64)Descendent);
      if ( v6 )
        v6 = (DirectUI::Element *)((char *)v6 + 232);
      *(_QWORD *)(v12 + 2936) = v6;
    }
    else
    {
      DirectUI::Element::Destroy(v6, 0);
    }
  }
  return (unsigned int)ElementFromResource;
}
