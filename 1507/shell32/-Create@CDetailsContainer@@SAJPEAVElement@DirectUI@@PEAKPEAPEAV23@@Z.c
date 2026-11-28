/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18002B620
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001EEF0 (-CreateInstance@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsC.c)
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x18002B714 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18002BF68 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800F1098 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  char *v4; // rbx
  struct DirectUI::Element *v5; // rbp
  int ElementFromResource; // esi
  CDetailsContainer *v9; // rax
  __int64 v10; // rcx
  DirectUI::Element *v11; // rdi
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v15; // rax

  v4 = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  ElementFromResource = -2147024882;
  v9 = (CDetailsContainer *)DirectUI::HAllocAndZero((DirectUI *)0x148, (unsigned __int64)a2);
  v11 = v9;
  if ( v9 )
    CDetailsContainer::CDetailsContainer(v9);
  if ( v11 )
  {
    ElementFromResource = DirectUI::Element::Initialize(v11, 0, a1, a2);
    if ( ElementFromResource >= 0 )
    {
      ElementFromResource = DirectUI::Element::SetActive(v11, 0);
      if ( ElementFromResource >= 0 )
      {
        v5 = v11;
        v11 = 0LL;
      }
    }
    if ( v11 )
      DirectUI::Element::Destroy(v11, 0);
  }
  if ( ElementFromResource >= 0 )
  {
    *a3 = v5;
    ElementFromResource = DUI_CreateElementFromResource(v10, 35LL, L"DetailsContainer", v5);
    if ( ElementFromResource < 0 )
    {
      DirectUI::Element::Destroy(v5, 0);
    }
    else
    {
      v13 = StrToID(L"DetailsContainerSizer", v12);
      Descendent = DirectUI::Element::FindDescendent(v5, v13);
      v15 = element_cast<CDUISizerElement>(Descendent);
      if ( v5 )
        v4 = (char *)v5 + 224;
      *(_QWORD *)(v15 + 2928) = v4;
    }
  }
  return (unsigned int)ElementFromResource;
}
