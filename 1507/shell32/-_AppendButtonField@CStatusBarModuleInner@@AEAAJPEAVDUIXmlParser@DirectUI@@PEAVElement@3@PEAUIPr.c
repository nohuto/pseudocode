/*
 * XREFs of ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803E7168
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022D24 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18002240C (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x1803E6E9C (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803E6FBC (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendButtonField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  __int64 v7; // rdx
  int v8; // ebx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  CPropertyButton *v11; // rax
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  v8 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"ButtonField", a5, &v13);
  if ( v8 >= 0 )
  {
    v9 = StrToID(L"PropertyButton", v7);
    Descendent = DirectUI::Element::FindDescendent(v13, v9);
    v11 = (CPropertyButton *)element_cast<CPropertyButton>((__int64)Descendent);
    v8 = CPropertyButton::Init(v11, a4, a5);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v13, 1);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v13);
  }
  return (unsigned int)v8;
}
