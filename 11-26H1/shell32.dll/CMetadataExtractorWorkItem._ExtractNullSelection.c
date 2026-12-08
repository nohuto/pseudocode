/*
 * XREFs of ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIPropertyStoreCache@@@@QEAAJPEAPEAUIPropertyStoreCache@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMetadataExtractorWorkItem::_ExtractNullSelection(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  unsigned int i; // edi
  int v5; // eax
  struct IPropertyDescriptionList *v6; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v7; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStoreCache *v8; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyDescription *v10; // [rsp+50h] [rbp-30h] BYREF
  __int128 v11; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+68h] [rbp-18h]

  v7 = 0LL;
  ppv = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 19), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v8 = 0LL;
    if ( (!*((_QWORD *)this + 8)
       || (int)CMarshalInterfaceOnce<IPropertyStoreCache>::Unmarshal(
                 (CMetadataExtractorWorkItem *)((char *)this + 64),
                 (void **)&v8) >= 0)
      && (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
           ppv,
           96LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v7) >= 0 )
    {
      v6 = 0LL;
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 17),
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v6) >= 0 )
      {
        for ( i = 0; i < 2; ++i )
        {
          v10 = 0LL;
          if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v6->lpVtbl->GetAt)(
                 v6,
                 i,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v10) >= 0 )
          {
            v11 = 0LL;
            v12 = 0;
            if ( ((int (__fastcall *)(struct IPropertyDescription *, __int128 *))v10->lpVtbl->GetPropertyKey)(v10, &v11) >= 0 )
            {
              v5 = v12 == 12 && IsEqualGUID(&PKEY_FileCount, &v11)
                 ? CMetadataExtractorWorkItem::_AddFileCount(this, a2)
                 : CMetadataExtractorWorkItem::_AddToPropArray(this, v7, v10, v8, 0LL);
              if ( v5 >= 0 )
              {
                ++*((_DWORD *)this + 22);
              }
            }
            ((void (__fastcall *)(struct IPropertyDescription *))v10->lpVtbl->Release)(v10);
          }
        }
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v6->lpVtbl->Release)(v6);
      }
      if ( !*((_DWORD *)this + 47) )
      {
        v10 = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v10) >= 0 )
        {
          CMetadataExtractorWorkItem::_AddToPropArray(this, v7, v10, v8, 0LL);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      }
      if ( PSGetPropertyDescriptionListFromString(
             *((LPCWSTR *)this + 16),
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             (void **)&v6) >= 0 )
      {
        CMetadataExtractorWorkItem::_AddListToPropArray(this, v7, v6, v8, 0LL);
        ((void (__fastcall *)(struct IPropertyDescriptionList *))v6->lpVtbl->Release)(v6);
      }
      ((void (__fastcall *)(struct IPropertyStore *))v7->lpVtbl->Release)(v7);
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)&v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
