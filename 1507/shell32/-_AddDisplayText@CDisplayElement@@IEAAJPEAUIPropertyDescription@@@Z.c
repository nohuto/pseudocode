/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x18000B32C
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18000B1D8 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     IUnknown_GetPropVariant @ 0x180009788 (IUnknown_GetPropVariant.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  __int64 v2; // rdi
  int PropVariant; // edi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rcx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v9; // rbx
  LPVOID v11; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 27);
  v11 = 0LL;
  if ( v2 )
  {
    PropVariant = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 152LL))(v2, &v11);
  }
  else
  {
    PropVariant = IUnknown_GetPropVariant(*((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 25), &pvar);
    if ( PropVariant >= 0 )
    {
      PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a2->lpVtbl->FormatForDisplay)(
                      a2,
                      &pvar,
                      *((_DWORD *)this + 52) != 0 ? 4096 : 2048,
                      &v11);
      PropVariantClear(&pvar);
    }
  }
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, &pv) >= 0 )
  {
    DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  v6 = &pvParam;
  if ( v11 )
    v6 = (const unsigned __int16 *)v11;
  DirectUI::Element::SetAccValue(this, v6);
  v7 = (const unsigned __int16 *)v11;
  if ( !v11 || !*(_WORD *)v11 )
    v7 = L" ";
  String = DirectUI::Value::CreateString(v7, 0LL);
  v9 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      String);
    DirectUI::Value::Release(v9);
  }
  CoTaskMemFree(v11);
  return (unsigned int)PropVariant;
}
