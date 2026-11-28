/*
 * XREFs of ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180513058
 * Callers:
 *     ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x180512EA4 (-Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x1805531A0 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18055345C (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180553504 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall Mtc_GetFullyQualifiedFilePath(
        struct IShellItem2 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int MRTFilePath; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h]
  __int64 v15; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v16; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  struct _tagpropertykey v19; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[4]; // [rsp+A4h] [rbp-5Ch] BYREF
  struct _tagpropertykey v22; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v23; // [rsp+BCh] [rbp-44h]
  int v24; // [rsp+CCh] [rbp-34h]
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, 0LL);
  v22 = PKEY_AppUserModel_PackageInstallPath;
  v24 = 21;
  v23 = PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v12, a1, 8u, (__int64)&v22, 2u);
  if ( MRTFilePath >= 0 )
  {
    v9 = 0LL;
    v19.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    v10 = 0LL;
    v11 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19.pid = 21;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v12,
                (__int128 *)&v19,
                (LARGE_INTEGER *)&v16) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      MRTFilePath = GetMRTFilePath(v16, a2, &v9, (enum LS_IMAGE_QUALIFIERS *)v21, &v20);
      if ( MRTFilePath >= 0 )
        goto LABEL_10;
    }
    MRTFilePath = GetFilePathNoMRTProtocol(a2, (unsigned __int16 *)pszPath, v7);
    if ( MRTFilePath >= 0 )
    {
      if ( PathIsRelativeW(pszPath) )
      {
        v13 = 0LL;
        v19 = PKEY_AppUserModel_PackageInstallPath;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        v14 = -1LL;
        v15 = -1LL;
        MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v12,
                        (__int128 *)&v19,
                        (LARGE_INTEGER *)&v13);
        if ( MRTFilePath >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
          v10 = -1LL;
          v11 = -1LL;
          MRTFilePath = CombinePaths(v13, (const unsigned __int16 *)pszPath, &v9);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      }
      if ( MRTFilePath >= 0 )
      {
LABEL_10:
        *a3 = v9;
        v9 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
  return (unsigned int)MRTFilePath;
}
