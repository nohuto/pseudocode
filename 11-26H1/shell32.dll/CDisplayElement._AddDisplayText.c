/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  __int64 v3; // rcx
  int PropVariant; // esi
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rcx
  __int64 String; // rax
  __int64 v10; // rdi
  struct IUnknown *v12; // rcx
  LPVOID v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 28);
  v13 = 0LL;
  if ( v3 )
  {
    PropVariant = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 152LL))(v3, &v13);
  }
  else
  {
    v12 = (struct IUnknown *)*((_QWORD *)this + 26);
    memset(&pvar, 0, sizeof(pvar));
    PropVariant = IUnknown_GetPropVariant(v12, &pvar);
    if ( PropVariant >= 0 )
    {
      PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a2->lpVtbl->FormatForDisplay)(
                      a2,
                      &pvar,
                      *((_DWORD *)this + 54) != 0 ? 4096 : 2048,
                      &v13);
      PropVariantClear(&pvar);
    }
  }
  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))lpVtbl->GetDisplayName)(a2, &pv) >= 0 )
  {
    DirectUI::Element::SetAccName((__int64)this, (__int64)pv);
    CoTaskMemFree(pv);
  }
  v7 = &pszStart;
  if ( v13 )
  {
    v7 = (const WCHAR *)v13;
  }
  DirectUI::Element::SetAccValue((__int64)this, (__int64)v7);
  v8 = (const WCHAR *)v13;
  if ( !v13 || !*(_WORD *)v13 )
  {
    v8 = L" ";
  }
  String = DirectUI::Value::CreateString((__int64)v8, 0LL);
  v10 = String;
  if ( String )
  {
    DirectUI::Element::SetValue((__int64)this, (__int64)DirectUI::Element::ContentProp, 1LL, String);
    DirectUI::Value::Release(v10);
  }
  CoTaskMemFree(v13);
  return (unsigned int)PropVariant;
}
