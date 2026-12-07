/*
 * XREFs of ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMetadataExtractorWorkItem::_GetValue(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyStore *a3,
        struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  struct IPropertyStoreCacheVtbl *lpVtbl; // rax
  int v8; // edi
  _DWORD v10[4]; // [rsp+30h] [rbp-58h] BYREF
  struct _tagpropertykey v11; // [rsp+40h] [rbp-48h] BYREF

  v11 = *a4;
  if ( !a2
    || (lpVtbl = a2->lpVtbl,
        v10[0] = 0,
        v8 = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, struct tagPROPVARIANT *, _DWORD *))lpVtbl->GetValueAndState)(
               a2,
               &v11,
               a5,
               v10),
        v8 < 0) )
  {
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, struct tagPROPVARIANT *))a3->lpVtbl->GetValue)(
           a3,
           &v11,
           a5);
    if ( v8 >= 0 && a2 )
    {
      ((void (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, struct tagPROPVARIANT *, _QWORD))a2->lpVtbl->SetValueAndState)(
        a2,
        &v11,
        a5,
        0LL);
    }
  }
  return (unsigned int)v8;
}
