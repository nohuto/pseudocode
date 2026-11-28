/*
 * XREFs of ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1803BC5A8
 * Callers:
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x1803BC7B0 (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertySto.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180045AB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800B8CBC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z @ 0x180246674 (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180554BC8 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute(
        CExecuteAppIDAndActivationContext *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3)
{
  int SinglePackageFullNameFromPackageFamilyName; // ebx
  unsigned __int16 **v6; // r8
  struct IPropertyStore *v8; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-19h]
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  struct IPropertyStore *v12; // [rsp+58h] [rbp-1h] BYREF
  PCWSTR packageFamilyName; // [rsp+60h] [rbp+7h] BYREF
  __int64 v14; // [rsp+68h] [rbp+Fh]
  __int64 v15; // [rsp+70h] [rbp+17h]
  unsigned __int16 v16[4]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+88h] [rbp+2Fh]

  v8 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  LODWORD(v14) = 1;
  LOWORD(packageFamilyName) = 19;
  SinglePackageFullNameFromPackageFamilyName = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PCWSTR *))a3->lpVtbl->SetValue)(
                                                 a3,
                                                 &PKEY_AppUserModel_HostEnvironment,
                                                 &packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    packageFamilyName = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
    v14 = -1LL;
    v15 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(a2, (char **)&packageFamilyName, 0LL);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      *(_QWORD *)v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      v17 = -1LL;
      v18 = -1LL;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                     packageFamilyName,
                                                     v16,
                                                     v6);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        v9 = 31;
        v10 = *(_QWORD *)v16;
        SinglePackageFullNameFromPackageFamilyName = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, __int16 *))a3->lpVtbl->SetValue)(
                                                       a3,
                                                       &PKEY_AppUserModel_PackageFullName,
                                                       &v9);
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
          SinglePackageFullNameFromPackageFamilyName = SHCreateItemInKnownFolder(
                                                         &FOLDERID_AppsFolder,
                                                         0,
                                                         a2,
                                                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                         &ppv);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            v12 = 0LL;
            SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                                           (__int64)&v12,
                                                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                                           0,
                                                           (__int64)&`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                           3u);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
              SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelper::CopyPropertiesFrom(
                                                             (CPropertyStoreHelper *)&v8,
                                                             v12,
                                                             &`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                             3u);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
