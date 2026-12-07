/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetPropertyTooltip
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int Element; // ebx
  HRESULT (__stdcall *GetCanonicalName)(IPropertyDescription *, LPWSTR *); // rbx
  CStatusBarModuleInner *v9; // rcx
  __int64 v10; // rdx
  struct DirectUI::Element *v11; // rsi
  unsigned __int16 v12; // ax
  __int64 Descendent; // r14
  __int64 v14; // rdx
  HRESULT (__stdcall *FormatForDisplay)(IPropertyDescription *, const PROPVARIANT *const, PROPDESC_FORMAT_FLAGS, LPWSTR *); // rbx
  __int64 v16; // rdx
  struct DirectUI::Element *v18; // [rsp+30h] [rbp-41h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  LPVOID v21; // [rsp+48h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-21h] BYREF
  __int128 v23; // [rsp+68h] [rbp-9h] BYREF
  int v24; // [rsp+78h] [rbp+7h]

  v18 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)a2,
              (__int64)L"PropertyStaticTextField",
              0LL,
              (__int64)this,
              0LL,
              (__int64)&v18);
  if ( Element >= 0 )
  {
    pv = 0LL;
    GetCanonicalName = a5->lpVtbl->GetCanonicalName;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))GetCanonicalName)(a5, &pv) >= 0 )
    {
      DirectUI::Element::SetID((__int64)v18, (__int64)pv);
    }
    Element = CStatusBarModuleInner::_SetPropertyLabel(v9, v18, a5);
    if ( Element < 0 )
    {
      v11 = 0LL;
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy((__int64)v18, v10);
    }
    else
    {
      v11 = v18;
    }
    CoTaskMemFree(pv);
    if ( Element >= 0 )
    {
      v12 = StrToID((__int64)L"PropertyValue");
      Descendent = DirectUI::Element::FindDescendent((__int64)v11, v12);
      memset(&pvar, 0, sizeof(pvar));
      v23 = 0LL;
      v24 = 0;
      Element = ((__int64 (__fastcall *)(struct IPropertyDescription *, __int128 *))a5->lpVtbl->GetPropertyKey)(
                  a5,
                  &v23);
      if ( Element < 0 )
      {
        goto LABEL_15;
      }
      LODWORD(v19) = 0;
      Element = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, __int128 *, PROPVARIANT *, LPVOID *))a4->lpVtbl->GetValueAndState)(
                  a4,
                  &v23,
                  &pvar,
                  &v19);
      if ( Element < 0 )
      {
        goto LABEL_15;
      }
      v21 = 0LL;
      FormatForDisplay = a5->lpVtbl->FormatForDisplay;
      CoTaskMemFree(0LL);
      Element = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))FormatForDisplay)(
                  a5,
                  &pvar,
                  0LL,
                  &v21);
      if ( Element >= 0 )
      {
        DirectUI::Element::SetContentString(Descendent, (__int64)v21);
      }
      v19 = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)GetPropertyTooltip((__int64 *)a4, a5, &v19) >= 0 )
      {
        DirectUI::Element::SetAccDesc(Descendent, (__int64)v19);
        LOBYTE(v16) = 1;
        DirectUI::Element::SetTooltip(Descendent, v16);
      }
      CoTaskMemFree(v19);
      CoTaskMemFree(v21);
      if ( Element < 0 || (Element = DirectUI::Element::Add((__int64)a3, (__int64)v11), Element < 0) )
      {
LABEL_15:
        LOBYTE(v14) = 1;
        DirectUI::Element::Destroy((__int64)v11, v14);
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)Element;
}
