/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022870
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022D24 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     sub_18001D14C @ 0x18001D14C (sub_18001D14C.c)
 *     sub_180020DA4 @ 0x180020DA4 (sub_180020DA4.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18002240C (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  __int64 v7; // rdx
  int FieldElement; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rdi
  BOOL v12[2]; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  *(_QWORD *)v12 = 0LL;
  FieldElement = CStatusBarModuleInner::_CreateFieldElement(
                   this,
                   a2,
                   L"PropertyStaticTextField",
                   a5,
                   (struct DirectUI::Element **)v12);
  if ( FieldElement >= 0 )
  {
    v9 = StrToID(L"PropertyValue", v7);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)v12, v9);
    memset(&pvar, 0, sizeof(pvar));
    FieldElement = sub_180020DA4((__int64)a4, (__int64)a5, &pvar);
    if ( FieldElement < 0 )
      goto LABEL_3;
    v14 = 0LL;
    CoTaskMemFree(0LL);
    FieldElement = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a5->lpVtbl->FormatForDisplay)(
                     a5,
                     &pvar,
                     0LL,
                     &v14);
    if ( FieldElement >= 0 )
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v14);
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)sub_18001D14C((int)a4, a5, &pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(Descendent, 1);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v14);
    if ( FieldElement < 0
      || (FieldElement = DirectUI::Element::Add(a3, *(struct DirectUI::Element **)v12), FieldElement < 0) )
    {
LABEL_3:
      DirectUI::Element::Destroy(*(DirectUI::Element **)v12, 1);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)FieldElement;
}
