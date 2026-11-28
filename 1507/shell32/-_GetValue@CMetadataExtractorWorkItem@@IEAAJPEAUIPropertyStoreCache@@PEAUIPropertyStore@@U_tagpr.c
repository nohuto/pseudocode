/*
 * XREFs of ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803DC5F4
 * Callers:
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1803D89D8 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x1803DBD98 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_GetValue(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyStore *a3,
        struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int v7; // esi
  _BYTE v9[16]; // [rsp+20h] [rbp-68h] BYREF
  struct _tagpropertykey v10; // [rsp+30h] [rbp-58h] BYREF

  v10 = *a4;
  if ( !a2
    || (v7 = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, struct tagPROPVARIANT *, _BYTE *))a2->lpVtbl->GetValueAndState)(
               a2,
               &v10,
               a5,
               v9),
        v7 < 0) )
  {
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, struct tagPROPVARIANT *))a3->lpVtbl->GetValue)(
           a3,
           &v10,
           a5);
    if ( v7 >= 0 && a2 )
      ((void (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, struct tagPROPVARIANT *, _QWORD))a2->lpVtbl->SetValueAndState)(
        a2,
        &v10,
        a5,
        0LL);
  }
  return (unsigned int)v7;
}
