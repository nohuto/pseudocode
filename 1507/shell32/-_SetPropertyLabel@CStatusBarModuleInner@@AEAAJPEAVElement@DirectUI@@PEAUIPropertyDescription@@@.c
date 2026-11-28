/*
 * XREFs of ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x180022270
 * Callers:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18002240C (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_SetPropertyLabel(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        struct IPropertyDescription *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rbx
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v12; // rsi
  unsigned int v13; // edi
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v23; // [rsp+28h] [rbp-20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))a3->lpVtbl->GetDisplayName)(a3, &pv) < 0 )
  {
    v20 = StrToID(L"PropertyLabel", v5);
    Descendent = DirectUI::Element::FindDescendent(a2, v20);
    v13 = DirectUI::Element::SetVisible(Descendent, 0);
  }
  else if ( ((int (__fastcall *)(struct IPropertyDescription *, int *))a3->lpVtbl->GetViewFlags)(a3, &v23) >= 0
         && (v23 & 0x200) != 0 )
  {
    v15 = StrToID(L"PropertyLabel", v6);
    v16 = DirectUI::Element::FindDescendent(a2, v15);
    v13 = DirectUI::Element::SetVisible(v16, 0);
    v18 = StrToID(L"PropertyValue", v17);
    v19 = DirectUI::Element::FindDescendent(a2, v18);
    DirectUI::Element::SetAccDesc(v19, (const unsigned __int16 *)pv);
    DirectUI::Element::SetTooltip(v19, 1);
  }
  else
  {
    v7 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 16925LL, pv);
    LocalFree(0LL);
    if ( v7
      && (v9 = StrToID(L"PropertyLabel", v8),
          v10 = DirectUI::Element::FindDescendent(a2, v9),
          String = DirectUI::Value::CreateString(v7, 0LL),
          (v12 = String) != 0LL) )
    {
      v13 = DirectUI::Element::SetValue(
              v10,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              String);
      DirectUI::Value::Release(v12);
    }
    else
    {
      v13 = -2147024882;
    }
    LocalFree(v7);
  }
  CoTaskMemFree(pv);
  return v13;
}
