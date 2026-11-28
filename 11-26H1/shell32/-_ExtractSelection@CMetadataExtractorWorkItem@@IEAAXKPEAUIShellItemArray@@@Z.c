/*
 * XREFs of ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18039BD3C
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18039A3A0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180192240 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x18039ACE0 (-_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x18039ADF0 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18039B3E4 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUI.c)
 *     ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z @ 0x18039B69C (-_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IEAAHPEAUIShellItemArray@@@Z.c)
 *     ?_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18039C210 (-_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPrope.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMetadataExtractorWorkItem::_ExtractSelection(
        CMetadataExtractorWorkItem *this,
        unsigned int a2,
        struct IShellItemArray *a3)
{
  int v6; // r14d
  const struct _tagpropertykey *v7; // rdx
  unsigned int i; // edi
  unsigned int j; // edi
  void *v10; // rcx
  void *pv; // [rsp+30h] [rbp-39h] BYREF
  struct IPropertyDescription *v12; // [rsp+38h] [rbp-31h] BYREF
  void *ppv; // [rsp+40h] [rbp-29h] BYREF
  struct IPropertyDescriptionList *v14; // [rsp+48h] [rbp-21h] BYREF
  struct IPropertyStore *v15; // [rsp+50h] [rbp-19h] BYREF
  int v16; // [rsp+58h] [rbp-11h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  int v18; // [rsp+70h] [rbp+7h]
  PROPVARIANT pvar; // [rsp+78h] [rbp+Fh] BYREF

  v15 = 0LL;
  v6 = 0;
  v16 = 0;
  v14 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItemArray *, __int64, GUID *, struct IPropertyStore **))a3->lpVtbl->GetPropertyStore)(
         a3,
         96LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v15) >= 0 )
  {
    if ( !*((_DWORD *)this + 47) )
    {
      if ( a2 == 1 )
      {
        ppv = 0LL;
        if ( (int)_GetNonEmptyPropertyDescriptionList(a3, v7, (struct IPropertyDescriptionList **)&ppv) >= 0
          || PSGetPropertyDescriptionListFromString(
               L"prop:System.ItemNameDisplay",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
        {
          pv = 0LL;
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, void **))a3->lpVtbl->GetItemAt)(a3, 0LL, &pv) >= 0 )
          {
            for ( i = 0; i < 2; ++i )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     i,
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v12) >= 0 )
              {
                if ( (int)CMetadataExtractorWorkItem::_AddTitleToPropArray(this, (struct IShellItem *)pv, v15, v12) >= 0 )
                  ++*((_DWORD *)this + 22);
                ((void (__fastcall *)(struct IPropertyDescription *))v12->lpVtbl->Release)(v12);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)pv + 16LL))(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      else if ( !*((_DWORD *)this + 46) && (int)CMetadataExtractorWorkItem::_AddFileCount(this, a2) >= 0 )
      {
        ++*((_DWORD *)this + 22);
      }
    }
    if ( ((int (__fastcall *)(struct IShellItemArray *, const PROPERTYKEY *, GUID *, struct IPropertyDescriptionList **))a3->lpVtbl->GetPropertyDescriptionList)(
           a3,
           &PKEY_PropList_PreviewDetails,
           &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
           &v14) >= 0 )
    {
      if ( !*((_DWORD *)this + 47) )
      {
        pv = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &pv) >= 0 )
          CMetadataExtractorWorkItem::_AddToPropArray(this, v15, (struct IPropertyDescription *)pv, 0LL, &v16);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pv);
      }
      CMetadataExtractorWorkItem::_AddListToPropArray(this, v15, v14, 0LL, &v16);
      v6 = v16;
    }
    ((void (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Release)(v15);
  }
  if ( v14 )
  {
    if ( v6 )
    {
      if ( CMetadataExtractorWorkItem::_ComputeItemReadOnly(this, a3) )
      {
        v16 = 0;
        if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, int *))v14->lpVtbl->GetCount)(v14, &v16) >= 0 )
        {
          for ( j = 0; j < v16; ++j )
          {
            v12 = 0LL;
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v14->lpVtbl->GetAt)(
                   v14,
                   j,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v12) >= 0 )
            {
              v17 = 0LL;
              v18 = 0;
              if ( ((int (__fastcall *)(struct IPropertyDescription *, __int128 *))v12->lpVtbl->GetPropertyKey)(
                     v12,
                     &v17) >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                LODWORD(ppv) = 0;
                if ( (*(int (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, void **))(**((_QWORD **)this + 10) + 72LL))(
                       *((_QWORD *)this + 10),
                       &v17,
                       &pvar,
                       &ppv) >= 0 )
                {
                  pv = 0LL;
                  if ( ((int (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, void **))v12->lpVtbl->FormatForDisplay)(
                         v12,
                         &pvar,
                         0LL,
                         &pv) >= 0 )
                  {
                    v10 = pv;
                    if ( !*(_WORD *)pv )
                    {
                      (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 12) + 64LL))(
                        *((_QWORD *)this + 12),
                        &v17);
                      v10 = pv;
                    }
                    CoTaskMemFree(v10);
                  }
                  PropVariantClear(&pvar);
                }
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v12->lpVtbl->Release)(v12);
            }
          }
        }
      }
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
}
