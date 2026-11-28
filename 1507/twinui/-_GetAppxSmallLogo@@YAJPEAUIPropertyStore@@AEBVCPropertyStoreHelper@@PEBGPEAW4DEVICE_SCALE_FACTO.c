/*
 * XREFs of ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800291FC
 * Callers:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 * Callees:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1800287C0 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180028C48 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x18002A834 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 *     TileCombinePath @ 0x180060F8C (TileCombinePath.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall _GetAppxSmallLogo(
        struct IPropertyStore *a1,
        const struct CPropertyStoreHelper *a2,
        const WCHAR *a3,
        enum DEVICE_SCALE_FACTOR *a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // r14
  int Instance; // ebx
  struct IPropertyStore *v11; // r8
  CDefaultUILangugageCache *v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  GUID fmtid; // [rsp+58h] [rbp-61h] BYREF
  __int64 v17; // [rsp+68h] [rbp-51h]
  TileUtils *ppv; // [rsp+78h] [rbp-41h] BYREF
  enum DEVICE_SCALE_FACTOR v19; // [rsp+80h] [rbp-39h] BYREF
  _BYTE ppwsz[12]; // [rsp+84h] [rbp-35h] BYREF
  __int64 v21; // [rsp+90h] [rbp-29h]
  __int64 v22; // [rsp+98h] [rbp-21h]
  LPCWSTR psz; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-11h]
  __int64 v25; // [rsp+B0h] [rbp-9h]
  struct IMrtResourceManager *v26; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+7h]
  __int64 v28; // [rsp+C8h] [rbp+Fh]
  enum TILE_THEME_SELECTOR *v29; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+1Fh]
  __int64 v31; // [rsp+E0h] [rbp+27h]

  v5 = a5;
  psz = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  *a5 = 0LL;
  LODWORD(v17) = PKEY_AppUserModel_PackageInstallPath.pid;
  fmtid = PKEY_AppUserModel_PackageInstallPath.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&psz);
  v24 = -1LL;
  v25 = -1LL;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, &fmtid, &psz);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    TileUtils::InitializeMRTResourceManager(ppv, (struct IMrtResourceManager *)a1, v11);
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
    v30 = -1LL;
    v31 = -1LL;
    Instance = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v12, (unsigned __int16 **)&v29);
    if ( Instance >= 0 )
    {
      v19 = 2;
      fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
      memset(ppwsz, 0, sizeof(ppwsz));
      v21 = 0LL;
      v22 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      LODWORD(v17) = 21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      v27 = -1LL;
      v28 = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, &fmtid, &v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppwsz[4]);
      v21 = -1LL;
      v22 = -1LL;
      Instance = MRTUtils::ProcessMRTFilePath(
                   ppv,
                   v26,
                   (const unsigned __int16 *)a4,
                   &v19,
                   (unsigned __int16 **)ppwsz,
                   v29,
                   a3,
                   (LPWSTR *)&ppwsz[4],
                   (unsigned __int16 **)&a5);
      if ( Instance >= 0 )
      {
        fmtid = (GUID)0LL;
        v17 = 0LL;
        if ( (_BYTE)a5 )
        {
          v13 = v21;
          if ( v21 == -1 )
          {
            if ( *(_QWORD *)&ppwsz[4] )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( *(_WORD *)(*(_QWORD *)&ppwsz[4] + 2 * v13) );
            }
            else
            {
              v13 = 0LL;
            }
          }
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &fmtid,
                  *(_QWORD *)&ppwsz[4],
                  v13);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fmtid);
          *(_QWORD *)fmtid.Data4 = -1LL;
          v17 = -1LL;
          v14 = TileCombinePath(psz, *(unsigned __int16 **)&ppwsz[4]);
        }
        Instance = v14;
        if ( v14 >= 0 )
        {
          *v5 = *(unsigned __int16 **)&fmtid.Data1;
          fmtid = (GUID)0LL;
          v17 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fmtid);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppwsz[4]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&psz);
  return (unsigned int)Instance;
}
