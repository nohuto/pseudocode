/*
 * XREFs of ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x1803917A0
 * Callers:
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803924B0 (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180579CEC (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180579F8C (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ConvertMSUriToFileUri(
        struct IPropertyStore *a1,
        struct IUri *a2,
        unsigned __int16 *a3,
        struct IUri **a4)
{
  int SinglePackageFullNameFromPackageFamilyName; // ebx
  unsigned __int16 **v8; // r8
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  HANDLE CurrentProcess; // rax
  char *v12; // rcx
  HANDLE v13; // rdi
  __int64 (__fastcall *v14)(HANDLE, GUID *, __int64 *); // rbx
  struct PACKAGE_INFO **lpString2; // [rsp+20h] [rbp-79h]
  unsigned int v17; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v18[2]; // [rsp+58h] [rbp-41h] BYREF
  CallerIdentity *v19[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v20; // [rsp+70h] [rbp-29h]
  __int64 v21; // [rsp+80h] [rbp-19h] BYREF
  PCWSTR packageFamilyName; // [rsp+88h] [rbp-11h] BYREF
  __int64 v23; // [rsp+90h] [rbp-9h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  HANDLE TokenHandle; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+Fh] BYREF

  *a4 = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v21, (__int64)a1);
  packageFamilyName = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&packageFamilyName);
  v23 = -1LL;
  v24 = -1LL;
  *(_OWORD *)v19 = PKEY_AppUserModel_PackageFamilyName;
  LODWORD(v20) = 17;
  SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                 &v21,
                                                 (__int128 *)v19,
                                                 (unsigned __int16 **)&packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v19[0] = 0LL;
    v19[1] = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v19);
    v19[1] = (CallerIdentity *)-1LL;
    v20 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   (const unsigned __int16 *)v19,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      *(_QWORD *)v18 = 0LL;
      v17 = 0;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                                     v19[0],
                                                     v9,
                                                     (unsigned int)&v17,
                                                     v18,
                                                     lpString2);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        v10 = CompareStringEx(&pszStart, 1u, a3, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL);
        TokenHandle = 0LL;
        if ( v10 == 2 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
            || (SinglePackageFullNameFromPackageFamilyName = ResultFromKnownLastError(),
                SinglePackageFullNameFromPackageFamilyName >= 0) )
          {
            SinglePackageFullNameFromPackageFamilyName = AppDataIUriToFileIUri(
                                                           a2,
                                                           *(_QWORD *)v18,
                                                           v17,
                                                           AppDataUriCallbackViaStateAPIset,
                                                           TokenHandle,
                                                           a4);
          }
          v12 = (char *)TokenHandle;
          TokenHandle = 0LL;
          if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v12);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
          SinglePackageFullNameFromPackageFamilyName = CoCreateInstance(
                                                         &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                                         0LL,
                                                         1u,
                                                         &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                                         &TokenHandle);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(HANDLE, CallerIdentity *))(*(_QWORD *)TokenHandle + 40LL))(
                                                           TokenHandle,
                                                           v19[0]);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
            {
              v26 = 0LL;
              v13 = TokenHandle;
              v14 = *(__int64 (__fastcall **)(HANDLE, GUID *, __int64 *))(*(_QWORD *)TokenHandle + 56LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
              SinglePackageFullNameFromPackageFamilyName = v14(v13, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v26);
              if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
                SinglePackageFullNameFromPackageFamilyName = AppXIUriToFileIUri(a2, v26, *(_QWORD *)v18, v17, a4);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&TokenHandle);
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&packageFamilyName);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
