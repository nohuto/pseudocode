/*
 * XREFs of ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        struct IShellItem *a1,
        const unsigned __int16 **a2,
        enum STORAGE_PROVIDER_INFO_FLAGS *a3)
{
  int StorageProviderInfo; // ebx
  struct IStorageProviderInfo *v8; // rdi
  int (__fastcall *v9)(struct IStorageProviderInfo *, LPVOID *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  void **v12; // rax
  void *v13; // rdi
  _WORD *v14; // rbx
  const char *v15; // r9
  __int64 v16; // rsi
  int (__fastcall *v17)(__int64, void **); // rdi
  void **v18; // rax
  void **cotaskmem_string_nothrow; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  void *v23; // [rsp+20h] [rbp-60h] BYREF
  _WORD *v24; // [rsp+28h] [rbp-58h] BYREF
  PROPERTYKEY v25; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v26; // [rsp+50h] [rbp-30h] BYREF
  struct IStorageProviderInfo *v27; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a2 = 0LL;
  *(_DWORD *)a3 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(
          (Windows::Internal::SyncRootHelpers *)a1,
          a2) )
  {
    return 2147943568LL;
  }
  v27 = 0LL;
  StorageProviderInfo = SyncProviderTelemetryHelpers::GetStorageProviderInfo(a1, &v27);
  if ( StorageProviderInfo < 0 )
  {
    goto LABEL_49;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl) )
  {
    v21 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, const unsigned __int16 **))(*(_QWORD *)v27 + 40LL))(
            v27,
            a2);
    StorageProviderInfo = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, enum STORAGE_PROVIDER_INFO_FLAGS *))(*(_QWORD *)v27 + 168LL))(
              v27,
              a3);
      StorageProviderInfo = v21;
      if ( v21 >= 0 )
      {
LABEL_48:
        StorageProviderInfo = 0;
        goto LABEL_49;
      }
      v22 = 409LL;
    }
    else
    {
      v22 = 407LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
      (const char *)(unsigned int)v21);
    goto LABEL_49;
  }
  v26 = 0LL;
  v8 = v27;
  v9 = *(int (__fastcall **)(struct IStorageProviderInfo *, LPVOID *))(*(_QWORD *)v27 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v26,
    0LL);
  if ( v9(v8, &v26) < 0 )
  {
    v29 = 0LL;
    v10 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v29, a1, 8u);
    StorageProviderInfo = v10;
    if ( v10 < 0 )
    {
      v11 = 363LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
LABEL_49:
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v27);
      return (unsigned int)StorageProviderInfo;
    }
    v25 = PKEY_StorageProviderId;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
    v10 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &v29,
            (__int128 *)&v25,
            (unsigned __int16 **)v12);
    StorageProviderInfo = v10;
    if ( v10 < 0 )
    {
      v11 = 364LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  v13 = 0LL;
  v23 = 0LL;
  if ( !v26 )
  {
LABEL_39:
    v20 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, enum STORAGE_PROVIDER_INFO_FLAGS *))(*(_QWORD *)v27 + 168LL))(
            v27,
            a3);
    StorageProviderInfo = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        400LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        (const char *)(unsigned int)v20);
      if ( v13 )
      {
        CoTaskMemFree(v13);
      }
      if ( v26 )
      {
        CoTaskMemFree(v26);
      }
      if ( v27 )
      {
        (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      return (unsigned int)StorageProviderInfo;
    }
    v23 = 0LL;
    *a2 = (const unsigned __int16 *)v13;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
    goto LABEL_48;
  }
  if ( (unsigned int)_o__wcsicmp((__int64)v26, (__int64)L"OneDrive") )
  {
    if ( v26 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v23,
        &v26);
      v13 = v23;
    }
    goto LABEL_39;
  }
  v14 = 0LL;
  v24 = 0LL;
  v30 = 0LL;
  if ( (**(int (__fastcall ***)(struct IStorageProviderInfo *, GUID *, __int64 *))v27)(
         v27,
         &GUID_4905f136_1f36_4b43_bbcb_fb93964639cd,
         &v30) < 0 )
  {
    goto LABEL_21;
  }
  pv = 0LL;
  v16 = v30;
  v17 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v30 + 40LL);
  v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  if ( v17(v16, v18) >= 0 && pv )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v24,
      &pv);
    v14 = v24;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  if ( v14 && *v14 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)L"OneDrive Business",
      0xFFFFFFFFFFFFFFFFuLL,
      v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &v23,
      &pv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  }
  else
  {
LABEL_21:
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                          (wil *)&pv,
                                          L"OneDrive Consumer",
                                          0xFFFFFFFFFFFFFFFFuLL,
                                          v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &v23,
      cotaskmem_string_nothrow);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  v13 = v23;
  if ( v23 )
  {
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    if ( v14 )
    {
      CoTaskMemFree(v14);
    }
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    393LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
    (const char *)0x8007000ELL);
  if ( v30 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  if ( v14 )
  {
    CoTaskMemFree(v14);
  }
  if ( v26 )
  {
    CoTaskMemFree(v26);
  }
  if ( v27 )
  {
    (*(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return 2147942414LL;
}
