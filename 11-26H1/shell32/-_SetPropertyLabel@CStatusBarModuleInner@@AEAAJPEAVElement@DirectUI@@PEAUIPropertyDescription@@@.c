/*
 * XREFs of ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x180090E6C
 * Callers:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x180090AAC (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180090BBC (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::_SetPropertyLabel(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        struct IPropertyDescription *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IPropertyDescription *, LPWSTR *); // rbx
  unsigned __int16 *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v10; // rsi
  unsigned int v11; // edi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  int v20; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  GetDisplayName = a3->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))GetDisplayName)(a3, &pv) < 0 )
  {
    v17 = StrToID(L"PropertyLabel");
    Descendent = DirectUI::Element::FindDescendent(a2, v17);
    v11 = DirectUI::Element::SetVisible(Descendent, 0);
  }
  else
  {
    v20 = 0;
    if ( ((int (__fastcall *)(struct IPropertyDescription *, int *))a3->lpVtbl->GetViewFlags)(a3, &v20) >= 0
      && (v20 & 0x200) != 0 )
    {
      v13 = StrToID(L"PropertyLabel");
      v14 = DirectUI::Element::FindDescendent(a2, v13);
      v11 = DirectUI::Element::SetVisible(v14, 0);
      v15 = StrToID(L"PropertyValue");
      v16 = DirectUI::Element::FindDescendent(a2, v15);
      DirectUI::Element::SetAccDesc(v16, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(v16, 1);
    }
    else
    {
      v6 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, 16925LL, pv);
      LocalFree(0LL);
      if ( v6
        && (v7 = StrToID(L"PropertyLabel"),
            v8 = DirectUI::Element::FindDescendent(a2, v7),
            String = DirectUI::Value::CreateString(v6, 0LL),
            (v10 = String) != 0LL) )
      {
        v11 = DirectUI::Element::SetValue(v8, DirectUI::Element::ContentProp, 1, String);
        DirectUI::Value::Release(v10);
      }
      else
      {
        v11 = -2147024882;
      }
      LocalFree(v6);
    }
  }
  CoTaskMemFree(pv);
  return v11;
}
