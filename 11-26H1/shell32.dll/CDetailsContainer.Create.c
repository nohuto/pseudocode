/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // edi
  __int64 v6; // rbx
  HINSTANCE v7; // rcx
  __int64 v8; // r9
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rax
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  struct DirectUI::Element *v15; // [rsp+90h] [rbp+18h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  ElementFromResource = FrameModule_CreateImpl<CDetailsContainer,0,0,0>((__int64)a1, (__int64)a2, (__int64 *)&v15);
  if ( ElementFromResource >= 0 )
  {
    v6 = (__int64)v15;
    v7 = g_hinst;
    v8 = (__int64)v15;
    *a3 = v15;
    ElementFromResource = DUI_CreateElementFromResource(
                            (__int64)v7,
                            0x23u,
                            (__int64)L"DetailsContainer",
                            v8,
                            (__int64)a1,
                            v13,
                            v14,
                            a3);
    if ( ElementFromResource >= 0 )
    {
      v10 = StrToID((__int64)L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v6, v10);
      v12 = element_cast<CDUISizerElement>(Descendent);
      if ( v6 )
      {
        v6 += 232LL;
      }
      *(_QWORD *)(v12 + 2936) = v6;
    }
    else
    {
      DirectUI::Element::Destroy(v6, 0LL);
    }
  }
  return (unsigned int)ElementFromResource;
}
