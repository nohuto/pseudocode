/*
 * XREFs of ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z
 * Callers:
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute(
        CExecuteAppIDAndActivationContext *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3)
{
  __int64 v4; // rbx
  int SinglePackageFullNameFromPackageFamilyName; // edi
  unsigned __int16 **v6; // r8
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  PCWSTR packageFamilyName; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-19h]
  __int64 v11; // [rsp+48h] [rbp-11h]
  unsigned __int16 v12[4]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h]
  __int64 v14; // [rsp+60h] [rbp+7h]
  __int16 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+17h]
  void *ppv; // [rsp+80h] [rbp+27h] BYREF
  struct IPropertyStore *v18; // [rsp+88h] [rbp+2Fh] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v8, (__int64)a3);
  LOWORD(packageFamilyName) = 19;
  LODWORD(v10) = 1;
  v4 = v8;
  SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(__int64, __int128 *, PCWSTR *))(*(_QWORD *)v8 + 48LL))(
                                                 v8,
                                                 &PKEY_AppUserModel_HostEnvironment,
                                                 &packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    packageFamilyName = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&packageFamilyName);
    v10 = -1LL;
    v11 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(a2, (LPVOID *)&packageFamilyName, 0LL);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      *(_QWORD *)v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v12);
      v13 = -1LL;
      v14 = -1LL;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                     packageFamilyName,
                                                     v12,
                                                     v6);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        v15 = 31;
        v16 = *(_QWORD *)v12;
        SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)v4 + 48LL))(
                                                       v4,
                                                       &PKEY_AppUserModel_PackageFullName,
                                                       &v15);
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          SinglePackageFullNameFromPackageFamilyName = SHCreateItemInKnownFolder(
                                                         &FOLDERID_AppsFolder,
                                                         0,
                                                         a2,
                                                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                         &ppv);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            v18 = 0LL;
            SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                                           (__int64)&v18,
                                                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                                           0,
                                                           (__int64)&`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                           3u);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
            {
              SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelper::CopyPropertiesFrom(
                                                             (CPropertyStoreHelper *)&v8,
                                                             v18,
                                                             &`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                             3u);
            }
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&packageFamilyName);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
