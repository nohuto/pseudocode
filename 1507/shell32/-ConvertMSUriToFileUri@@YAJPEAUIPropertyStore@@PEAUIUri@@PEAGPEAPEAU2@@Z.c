/*
 * XREFs of ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x1803CB5F8
 * Callers:
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803CC4B8 (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1805549F8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180554BC8 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ConvertMSUriToFileUri(
        struct IPropertyStore *a1,
        struct IUri *a2,
        unsigned __int16 *a3,
        struct IUri **a4)
{
  int SinglePackageFullNameFromPackageFamilyName; // ebx
  unsigned __int16 **v8; // r8
  const unsigned __int16 *v9; // rdx
  int PackageInfoFromPackageFullName; // eax
  HANDLE v11; // rdi
  HANDLE CurrentProcess; // rax
  LPVOID v13; // rsi
  struct PACKAGE_INFO **lpString2; // [rsp+20h] [rbp-69h]
  unsigned int v16; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+58h] [rbp-31h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-21h] BYREF
  CallerIdentity *v20[2]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v21; // [rsp+80h] [rbp-9h]
  PCWSTR packageFamilyName; // [rsp+90h] [rbp+7h] BYREF
  __int64 v23; // [rsp+98h] [rbp+Fh]
  __int64 v24; // [rsp+A0h] [rbp+17h]

  v17 = (__int64 *)a1;
  *a4 = 0LL;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  packageFamilyName = 0LL;
  *(_OWORD *)v20 = PKEY_AppUserModel_PackageFamilyName;
  v23 = 0LL;
  v24 = 0LL;
  LODWORD(v21) = 17;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v23 = -1LL;
  v24 = -1LL;
  SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                 &v17,
                                                 (__int128 *)v20,
                                                 (unsigned __int16 **)&packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v20[0] = 0LL;
    v20[1] = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    v20[1] = (CallerIdentity *)-1LL;
    v21 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   (const unsigned __int16 *)v20,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      TokenHandle = 0LL;
      PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                         v20[0],
                                         v9,
                                         (unsigned int)&v16,
                                         (unsigned int *)&TokenHandle,
                                         lpString2);
      v11 = TokenHandle;
      SinglePackageFullNameFromPackageFamilyName = PackageInfoFromPackageFullName;
      if ( PackageInfoFromPackageFullName >= 0 )
      {
        if ( CompareStringEx(&pvParam, 1u, a3, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL) == 2 )
        {
          TokenHandle = 0LL;
          CurrentProcess = GetCurrentProcess();
          if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
            || (SinglePackageFullNameFromPackageFamilyName = ResultFromKnownLastError(),
                SinglePackageFullNameFromPackageFamilyName >= 0) )
          {
            SinglePackageFullNameFromPackageFamilyName = AppDataIUriToFileIUri(
                                                           a2,
                                                           v11,
                                                           v16,
                                                           sub_1803CB420,
                                                           TokenHandle,
                                                           a4);
          }
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TokenHandle);
        }
        else
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
          SinglePackageFullNameFromPackageFamilyName = CoCreateInstance(
                                                         &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                                         0LL,
                                                         1u,
                                                         &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                                         &ppv);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(LPVOID, CallerIdentity *))(*(_QWORD *)ppv + 40LL))(
                                                           ppv,
                                                           v20[0]);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
            {
              v13 = ppv;
              TokenHandle = 0LL;
              Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&TokenHandle);
              SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(LPVOID, GUID *, HANDLE *))(*(_QWORD *)v13 + 56LL))(
                                                             v13,
                                                             &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                                                             &TokenHandle);
              if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
                SinglePackageFullNameFromPackageFamilyName = AppXIUriToFileIUri(a2, TokenHandle, v11, v16, a4);
              Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&TokenHandle);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        }
      }
      CoTaskMemFree(v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
