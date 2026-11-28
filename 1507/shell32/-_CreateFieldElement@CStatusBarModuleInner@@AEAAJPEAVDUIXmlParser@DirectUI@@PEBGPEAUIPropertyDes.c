/*
 * XREFs of ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18002240C
 * Callers:
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x1800226BC (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022870 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803E7168 (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 * Callees:
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x180022270 (-_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_CreateFieldElement(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        const unsigned __int16 *a3,
        struct IPropertyDescription *a4,
        struct DirectUI::Element **a5)
{
  int v6; // ebx
  CStatusBarModuleInner *v7; // rcx
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v6 = DirectUI::DUIXmlParser::CreateElement(a2, a3, 0LL, this, 0LL, &v9);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))a4->lpVtbl->GetCanonicalName)(a4, &pv) >= 0 )
      DirectUI::Element::SetID(v9, (const unsigned __int16 *)pv);
    v6 = CStatusBarModuleInner::_SetPropertyLabel(v7, v9, a4);
    if ( v6 < 0 )
      DirectUI::Element::Destroy(v9, 1);
    else
      *a5 = v9;
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
