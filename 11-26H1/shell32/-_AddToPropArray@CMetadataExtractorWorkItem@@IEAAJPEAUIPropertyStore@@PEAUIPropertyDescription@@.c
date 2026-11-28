/*
 * XREFs of ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180192240
 * Callers:
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x18039ADF0 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18039B3E4 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUI.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x18039BAAC (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18039BD3C (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180192430 (-_GetValue@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStoreCache@@PEAUIPropertyStore@@U_tagpr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x18039AD60 (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVAR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3,
        struct IPropertyStoreCache *a4,
        int *a5)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int Value; // ebx
  struct IPropertyDescriptionVtbl *v11; // rax
  CMetadataExtractorWorkItem *v12; // rcx
  struct IPropertyDescriptionVtbl *v13; // rax
  struct IPropertyDescriptionVtbl *v15; // rax
  struct IPropertyStoreVtbl *v16; // rax
  int v17; // edi
  struct _tagpropertykey v18; // [rsp+30h] [rbp-61h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  int v21; // [rsp+60h] [rbp-31h] BYREF
  PROPDESC_VIEW_FLAGS v22; // [rsp+64h] [rbp-2Dh] BYREF
  struct _tagpropertykey v23; // [rsp+68h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF

  lpVtbl = a3->lpVtbl;
  v22 = PDVF_DEFAULT;
  Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPDESC_VIEW_FLAGS *))lpVtbl->GetViewFlags)(a3, &v22);
  if ( Value >= 0 )
  {
    v11 = a3->lpVtbl;
    memset(&v23, 0, sizeof(v23));
    Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))v11->GetPropertyKey)(
              a3,
              &v23);
    if ( Value >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v18 = v23;
      Value = CMetadataExtractorWorkItem::_GetValue(v12, a4, a2, &v18, &pvar);
      if ( Value >= 0 )
      {
        v13 = a3->lpVtbl;
        pv = 0LL;
        Value = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))v13->FormatForDisplay)(
                  a3,
                  &pvar,
                  0LL,
                  &pv);
        if ( Value >= 0 )
        {
          if ( *((_DWORD *)this + 29) == 1
            || (v15 = a3->lpVtbl,
                v21 = 0,
                ((void (__fastcall *)(struct IPropertyDescription *, __int64, int *))v15->GetTypeFlags)(a3, 2LL, &v21),
                (v21 & 2) != 0) )
          {
            v17 = 1;
          }
          else
          {
            v16 = a2->lpVtbl;
            v19 = 0LL;
            v17 = 0;
            if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v16->QueryInterface)(
                   a2,
                   &GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
                   &v19) >= 0 )
            {
              LOBYTE(v17) = (*(unsigned int (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v19 + 24LL))(
                              v19,
                              &v23) != 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          if ( !*(_WORD *)pv && (v17 || (v22 & 0x20) != 0) )
          {
            Value = -2147024809;
          }
          else
          {
            Value = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &v23, &pvar, v22, v17);
            if ( a5 && !v17 )
              *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)Value;
}
