/*
 * XREFs of ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x1803D9104
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D77B0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x1803D8064 (-_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1803D81A0 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x1803D89D8 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 */

void __fastcall CMetadataExtractorWorkItem::_ExtractNullSelection(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  CMarshaledInterface *v4; // rcx
  unsigned int i; // r14d
  __int64 v6; // rax
  int v7; // eax
  struct IPropertyStoreCache *v8; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v9; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyDescriptionList *v10; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyDescription *v12; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+68h] [rbp-18h]

  v9 = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 19), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v8 = 0LL;
    v4 = (CMetadataExtractorWorkItem *)((char *)this + 64);
    if ( !*((_QWORD *)this + 8)
      || (v8 = 0LL, *(_QWORD *)v4)
      && (int)CMarshaledInterface::_Unmarshal(v4, &GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)&v8, 1) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
             ppv,
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v9) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 17),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v10) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v10->lpVtbl->GetAt)(
                   v10,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v12) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyDescription *, _QWORD *))v12->lpVtbl->GetPropertyKey)(v12, v13) >= 0 )
              {
                if ( v14 != 12 )
                  goto LABEL_15;
                v6 = *(_QWORD *)&PKEY_FileCount.fmtid.Data1 - v13[0];
                if ( *(_QWORD *)&PKEY_FileCount.fmtid.Data1 == v13[0] )
                  v6 = *(_QWORD *)PKEY_FileCount.fmtid.Data4 - v13[1];
                if ( v6 )
LABEL_15:
                  v7 = CMetadataExtractorWorkItem::_AddToPropArray(this, v9, v12, v8, 0LL);
                else
                  v7 = CMetadataExtractorWorkItem::_AddFileCount(this, a2);
                if ( v7 >= 0 )
                  ++*((_DWORD *)this + 22);
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v12->lpVtbl->Release)(v12);
            }
          }
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v10->lpVtbl->Release)(v10);
        }
        if ( !*((_DWORD *)this + 47) )
        {
          v12 = 0LL;
          if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v12) >= 0 )
            CMetadataExtractorWorkItem::_AddToPropArray(this, v9, v12, v8, 0LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
        }
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 16),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v10) >= 0 )
        {
          CMetadataExtractorWorkItem::_AddListToPropArray(this, v9, v10, v8, 0LL);
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v10->lpVtbl->Release)(v10);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
      }
    }
    SafeRelease<IShellFolder3>((__int64 *)&v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
