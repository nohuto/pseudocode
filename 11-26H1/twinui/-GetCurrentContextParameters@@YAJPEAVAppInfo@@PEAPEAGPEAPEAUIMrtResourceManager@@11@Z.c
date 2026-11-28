/*
 * XREFs of ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EF140
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EED80 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1802EF674 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006C57C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x18025B268 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180390584 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x1803B0A38 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetCurrentContextParameters(
        struct AppInfo *a1,
        unsigned __int16 **a2,
        struct IMrtResourceManager **a3,
        unsigned __int16 **a4,
        PWSTR *dwProcessId)
{
  PWSTR *v8; // r14
  PWSTR v9; // r15
  CDefaultUILangugageCache *v10; // rcx
  int CachedDefaultUILanguage; // edi
  HWND v12; // rcx
  HANDLE v13; // rsi
  unsigned __int16 **v14; // r8
  LONG PackageId; // eax
  void *v16; // rcx
  BYTE *v17; // rbx
  LONG v18; // eax
  LONG PackagePath; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  LONG v23; // eax
  HRESULT Instance; // eax
  unsigned __int16 *v25; // rsi
  struct IMrtResourceManager *v26; // rbx
  struct IPropertyStore *v27; // r8
  unsigned __int16 *v28; // rax
  BYTE *buffer; // [rsp+30h] [rbp-51h] BYREF
  void *v31; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int16 *v32; // [rsp+40h] [rbp-41h] BYREF
  __int64 v33; // [rsp+48h] [rbp-39h]
  __int64 v34; // [rsp+50h] [rbp-31h]
  unsigned __int16 *v35; // [rsp+58h] [rbp-29h] BYREF
  __int64 v36; // [rsp+60h] [rbp-21h]
  __int64 v37; // [rsp+68h] [rbp-19h]
  PWSTR path; // [rsp+70h] [rbp-11h] BYREF
  __int64 v39; // [rsp+78h] [rbp-9h]
  __int64 v40; // [rsp+80h] [rbp-1h]
  __int16 v41; // [rsp+88h] [rbp+7h] BYREF
  void *v42; // [rsp+90h] [rbp+Fh]
  BYTE *pathLength; // [rsp+F0h] [rbp+6Fh] BYREF
  TileUtils *ppv; // [rsp+F8h] [rbp+77h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = dwProcessId;
  if ( dwProcessId )
    *dwProcessId = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  path = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  ppv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  v36 = -1LL;
  v37 = -1LL;
  v31 = 0LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v10, &v35);
  if ( CachedDefaultUILanguage >= 0 )
  {
    v12 = (HWND)*((_QWORD *)a1 + 3);
    LODWORD(dwProcessId) = 0;
    GetWindowThreadProcessId(v12, (LPDWORD)&dwProcessId);
    v13 = OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
    CAutoHandle<void *>::~CAutoHandle<void *>(&v31);
    v31 = v13;
    if ( v13 || (CachedDefaultUILanguage = ResultFromKnownLastError(), CachedDefaultUILanguage >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      CachedDefaultUILanguage = CallerIdentity::GetPackageFullNameFromProcess(v13, &v32, v14);
      if ( CachedDefaultUILanguage >= 0 )
      {
        LODWORD(dwProcessId) = 0;
        PackageId = GetPackageId(v13, (UINT32 *)&dwProcessId, 0LL);
        CachedDefaultUILanguage = PackageId;
        if ( PackageId > 0 )
          CachedDefaultUILanguage = (unsigned __int16)PackageId | 0x80070000;
        if ( CachedDefaultUILanguage == -2147024774 )
        {
          if ( !(_DWORD)dwProcessId )
            goto LABEL_39;
          buffer = 0LL;
          CachedDefaultUILanguage = CTCoAllocPolicy::Alloc(v16, 1, (unsigned int)dwProcessId, (void **)&buffer);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v17 = buffer;
            v18 = GetPackageId(v13, (UINT32 *)&dwProcessId, buffer);
            CachedDefaultUILanguage = v18;
            if ( v18 > 0 )
              CachedDefaultUILanguage = (unsigned __int16)v18 | 0x80070000;
            if ( CachedDefaultUILanguage >= 0 )
            {
              LODWORD(pathLength) = 0;
              PackagePath = GetPackagePath((const PACKAGE_ID *)v17, 0, (UINT32 *)&pathLength, 0LL);
              CachedDefaultUILanguage = PackagePath;
              if ( PackagePath > 0 )
                CachedDefaultUILanguage = (unsigned __int16)PackagePath | 0x80070000;
              if ( CachedDefaultUILanguage == -2147024774 )
              {
                if ( (_DWORD)pathLength )
                {
                  v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                          (__int64)&path,
                          (unsigned int)pathLength,
                          v20,
                          v21);
                  v9 = path;
                  CachedDefaultUILanguage = v22;
                  if ( v22 >= 0 )
                  {
                    v23 = GetPackagePath((const PACKAGE_ID *)v17, 0, (UINT32 *)&pathLength, path);
                    CachedDefaultUILanguage = v23;
                    if ( v23 > 0 )
                      CachedDefaultUILanguage = (unsigned __int16)v23 | 0x80070000;
                  }
                }
              }
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
        }
        if ( CachedDefaultUILanguage >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          CachedDefaultUILanguage = CoCreateInstance(
                                      &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                      0LL,
                                      1u,
                                      &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                      (LPVOID *)&ppv);
          if ( CachedDefaultUILanguage >= 0 )
          {
            pathLength = 0LL;
            Instance = CoCreateInstance(
                         &CLSID_InMemoryPropertyStore,
                         0LL,
                         3u,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         (LPVOID *)&pathLength);
            v25 = v32;
            CachedDefaultUILanguage = Instance;
            if ( Instance >= 0 )
            {
              v26 = (struct IMrtResourceManager *)pathLength;
              buffer = pathLength;
              if ( pathLength )
                (*(void (__fastcall **)(BYTE *))(*(_QWORD *)pathLength + 8LL))(pathLength);
              v42 = v9;
              v41 = 31;
              CachedDefaultUILanguage = (*(__int64 (__fastcall **)(struct IMrtResourceManager *, __int128 *, __int16 *))(*(_QWORD *)v26 + 48LL))(
                                          v26,
                                          &PKEY_AppUserModel_PackageInstallPath,
                                          &v41);
              if ( CachedDefaultUILanguage >= 0 )
              {
                v42 = v25;
                v41 = 31;
                CachedDefaultUILanguage = (*(__int64 (__fastcall **)(struct IMrtResourceManager *, __int128 *, __int16 *))(*(_QWORD *)v26 + 48LL))(
                                            v26,
                                            &PKEY_AppUserModel_PackageFullName,
                                            &v41);
                if ( CachedDefaultUILanguage >= 0 )
                  CachedDefaultUILanguage = TileUtils::InitializeMRTResourceManager(ppv, v26, v27);
              }
              DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&buffer);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pathLength);
            if ( CachedDefaultUILanguage >= 0 )
            {
              v28 = v35;
              v35 = 0LL;
              v37 = 0LL;
              v36 = 0LL;
              *a2 = v28;
              *a3 = ppv;
              ppv = 0LL;
              if ( a4 )
              {
                v32 = 0LL;
                v34 = 0LL;
                v33 = 0LL;
                *a4 = v25;
              }
              if ( v8 )
              {
                path = 0LL;
                v40 = 0LL;
                v39 = 0LL;
                *v8 = v9;
              }
            }
          }
        }
      }
    }
  }
LABEL_39:
  CAutoHandle<void *>::~CAutoHandle<void *>(&v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&path);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)CachedDefaultUILanguage;
}
