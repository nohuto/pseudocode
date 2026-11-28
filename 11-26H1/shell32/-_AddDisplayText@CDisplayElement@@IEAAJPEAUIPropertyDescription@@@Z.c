/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x180092F1C
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180092D44 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800EDB70 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  __int64 v3; // rcx
  int PropVariant; // esi
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rcx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v10; // rdi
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
    DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  v7 = &pszStart;
  if ( v13 )
    v7 = (const unsigned __int16 *)v13;
  DirectUI::Element::SetAccValue(this, v7);
  v8 = (const unsigned __int16 *)v13;
  if ( !v13 || !*(_WORD *)v13 )
    v8 = L" ";
  String = DirectUI::Value::CreateString(v8, 0LL);
  v10 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(this, DirectUI::Element::ContentProp, 1, String);
    DirectUI::Value::Release(v10);
  }
  CoTaskMemFree(v13);
  return (unsigned int)PropVariant;
}
