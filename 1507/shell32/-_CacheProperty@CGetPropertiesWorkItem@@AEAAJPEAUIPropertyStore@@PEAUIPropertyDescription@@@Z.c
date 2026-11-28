/*
 * XREFs of ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180020EBC
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180020FA0 (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x1800210FC (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription.c)
 * Callees:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180021960 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_CacheProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3)
{
  int v5; // ebx
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rbx
  int Value; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v10; // [rsp+38h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
         a3,
         &v10);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    GetValue = a2->lpVtbl->GetValue;
    if ( (char *)GetValue == (char *)CStatusBarPropertyStore::GetValue )
      Value = CStatusBarPropertyStore::GetValue((CStatusBarPropertyStore *)a2, &v10, &pvar);
    else
      Value = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))GetValue)(
                a2,
                &v10,
                &pvar);
    v5 = Value;
    if ( Value >= 0 )
    {
      if ( pvar.vt > 1u )
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17)
                                                                                                 + 88LL))(
               *((_QWORD *)this + 17),
               &v10,
               &pvar,
               3LL);
      else
        v5 = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
