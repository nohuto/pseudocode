/*
 * XREFs of ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x1800226BC
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022D24 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180009AEC (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180009B3C (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x18001EBE4 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18002240C (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyDescription *a4,
        struct IUnknown *a5)
{
  __int64 v7; // rdx
  int v8; // ebx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  IUnknown **v11; // rsi
  __int64 v12; // r9
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-18h] BYREF

  v8 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyField", a4, &v14);
  if ( v8 >= 0 )
  {
    v9 = StrToID(L"PropertyValue", v7);
    Descendent = DirectUI::Element::FindDescendent(v14, v9);
    v11 = (IUnknown **)element_cast<CMetadataElement>((__int64)Descendent);
    v8 = CMetadataElement::SetCurrentValue(v11, a5);
    if ( v8 >= 0 && (v8 = CMetadataElement::InitializeForDisplay((__int64)v11, (IUnknown *)a4, 0, v12, 0), v8 >= 0) )
      return (unsigned int)DirectUI::Element::Add(a3, v14);
    else
      DirectUI::Element::Destroy(v14, 1);
  }
  return (unsigned int)v8;
}
