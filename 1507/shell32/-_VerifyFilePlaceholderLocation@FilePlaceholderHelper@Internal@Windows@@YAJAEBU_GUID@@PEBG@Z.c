/*
 * XREFs of ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180433CA8
 * Callers:
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180432D2C (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3200 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE7C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x18020D2B8 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1803BE588 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180511614 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::_VerifyFilePlaceholderLocation(
        Windows::Internal::FilePlaceholderHelper *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  HRESULT Instance; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ecx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-50h] BYREF
  CStorageProviderInfo *v12; // [rsp+38h] [rbp-48h] BYREF
  int v13; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  const WCHAR *v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v4 = *(_QWORD *)this - *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1 )
    v4 = *((_QWORD *)this + 1) - *(_QWORD *)CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data4;
  if ( v4 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_SyncRootManager,
                 0LL,
                 1u,
                 &GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v13 = 0;
      v7 = *(_QWORD *)SecuritySet;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v12);
      Instance = (*(__int64 (__fastcall **)(__int64, const WCHAR *, CStorageProviderInfo **, const WCHAR **, int *))(*(_QWORD *)v7 + 32LL))(
                   v7,
                   a2,
                   &v12,
                   &v17,
                   &v13);
      if ( Instance == -2147023728 )
        Instance = -2144927469;
      if ( Instance >= 0 )
      {
        StringSid = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        v15 = -1LL;
        v16 = -1LL;
        Instance = GetCurrentUserSidString(&StringSid);
        if ( Instance >= 0 )
        {
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &v17,
                 StringSid,
                 -1);
          v9 = Instance;
          if ( v8 != 2 )
            v9 = -2147024891;
          Instance = v9;
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    if ( PathIsNetworkPathW(a2) )
      return (unsigned int)-2147024891;
    Instance = 0;
    if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a2, v5, (__int64)&off_1806A5BE8, 1u) )
      return (unsigned int)-2147024891;
  }
  return (unsigned int)Instance;
}
