/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180090BBC
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18009074C (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x180090E6C (-_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@.c)
 *     GetPropertyTooltip @ 0x180091454 (GetPropertyTooltip.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int v7; // ebx
  HRESULT (__stdcall *GetCanonicalName)(IPropertyDescription *, LPWSTR *); // rbx
  CStatusBarModuleInner *v9; // rcx
  DirectUI::Element *v10; // rsi
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r14
  HRESULT (__stdcall *FormatForDisplay)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *); // rbx
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-41h] BYREF
  LPVOID v16; // [rsp+38h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-21h] BYREF
  __int128 v20; // [rsp+68h] [rbp-9h] BYREF
  int v21; // [rsp+78h] [rbp+7h]

  v15 = 0LL;
  v7 = DirectUI::DUIXmlParser::CreateElement(a2, L"PropertyStaticTextField", 0LL, this, 0LL, &v15);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    GetCanonicalName = a5->lpVtbl->GetCanonicalName;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))GetCanonicalName)(a5, &pv) >= 0 )
      DirectUI::Element::SetID(v15, (const unsigned __int16 *)pv);
    v7 = CStatusBarModuleInner::_SetPropertyLabel(v9, v15, a5);
    if ( v7 < 0 )
    {
      v10 = 0LL;
      DirectUI::Element::Destroy(v15, 1);
    }
    else
    {
      v10 = v15;
    }
    CoTaskMemFree(pv);
    if ( v7 >= 0 )
    {
      v11 = StrToID(L"PropertyValue");
      Descendent = DirectUI::Element::FindDescendent(v10, v11);
      memset(&pvar, 0, sizeof(pvar));
      v20 = 0LL;
      v21 = 0;
      v7 = ((__int64 (__fastcall *)(struct IPropertyDescription *, __int128 *))a5->lpVtbl->GetPropertyKey)(a5, &v20);
      if ( v7 < 0 )
        goto LABEL_15;
      LODWORD(v16) = 0;
      v7 = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, __int128 *, PROPVARIANT *, LPVOID *))a4->lpVtbl->GetValueAndState)(
             a4,
             &v20,
             &pvar,
             &v16);
      if ( v7 < 0 )
        goto LABEL_15;
      v18 = 0LL;
      FormatForDisplay = a5->lpVtbl->FormatForDisplay;
      CoTaskMemFree(0LL);
      v7 = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))FormatForDisplay)(
             a5,
             &pvar,
             0LL,
             &v18);
      if ( v7 >= 0 )
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v18);
      v16 = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)GetPropertyTooltip(a4, a5, &v16) >= 0 )
      {
        DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)v16);
        DirectUI::Element::SetTooltip(Descendent, 1);
      }
      CoTaskMemFree(v16);
      CoTaskMemFree(v18);
      if ( v7 < 0 || (v7 = DirectUI::Element::Add(a3, v10), v7 < 0) )
LABEL_15:
        DirectUI::Element::Destroy(v10, 1);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v7;
}
