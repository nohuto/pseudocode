/*
 * XREFs of ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x1803DBD98
 * Callers:
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x1803DB6F0 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x1803DBC7C (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIP.c)
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x1803DC0A4 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x1803DB624 (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 *     ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803DC5F4 (-_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpr.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4)
{
  int Value; // ebx
  CMetadataExtractorWorkItem *v9; // rcx
  void *v10; // rcx
  int v11; // eax
  struct _tagpropertykey v13; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  enum PROPDESC_VIEW_FLAGS v15; // [rsp+58h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-19h] BYREF
  struct _tagpropertykey v17; // [rsp+78h] [rbp-1h] BYREF

  Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a3->lpVtbl->GetViewFlags)(
            a3,
            &v15);
  if ( Value >= 0 )
  {
    Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a3->lpVtbl->GetPropertyKey)(
              a3,
              &v17);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v13 = v17;
      Value = CMetadataExtractorWorkItem::_GetValue(v9, a4, a2, &v13, &pvar);
      if ( Value >= 0 )
      {
        Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a3->lpVtbl->FormatForDisplay)(
                  a3,
                  &pvar,
                  0LL,
                  &pv);
        if ( Value >= 0 )
        {
          v10 = pv;
          if ( *(_WORD *)pv )
          {
            v11 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &v17, &pvar, (unsigned int)v15);
            v10 = pv;
            Value = v11;
          }
          else
          {
            Value = -2147024809;
          }
          CoTaskMemFree(v10);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)Value;
}
