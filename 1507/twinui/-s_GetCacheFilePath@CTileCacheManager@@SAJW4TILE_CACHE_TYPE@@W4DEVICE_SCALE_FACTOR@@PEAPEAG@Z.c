/*
 * XREFs of ?s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801294EC
 * Callers:
 *     ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC (-s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 *     ?PerformReorder@CTileCacheDefaultStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C190 (-PerformReorder@CTileCacheDefaultStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformReorder@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C2C0 (-PerformReorder@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformReorder@CTileCacheStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C3F0 (-PerformReorder@CTileCacheStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformReorder@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C520 (-PerformReorder@CTileCacheTickle@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?s_IsInImmersiveDebugSession@CTileCacheManager@@SA_NXZ @ 0x1801297F8 (-s_IsInImmersiveDebugSession@CTileCacheManager@@SA_NXZ.c)
 */

__int64 __fastcall CTileCacheManager::s_GetCacheFilePath(int a1, int a2, wchar_t **a3)
{
  wchar_t *v3; // rdi
  __int64 v6; // r15
  HRESULT v7; // ebx
  const wchar_t *v8; // rdi
  PWSTR v9; // rbx
  HRESULT v10; // eax
  DWORD TickCount; // [rsp+28h] [rbp-48h]
  wchar_t *v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  PWSTR ppszPath; // [rsp+58h] [rbp-18h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+68h] [rbp-8h]

  ppszPath = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v6 = a1;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v17 = -1LL;
  v18 = -1LL;
  v7 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v7 >= 0 )
  {
    if ( CTileCacheManager::s_IsInImmersiveDebugSession() )
    {
      v8 = L"Debug\\";
    }
    else
    {
      v8 = L"Test\\";
      if ( !CTileCacheManager::s_fTestMode )
        v8 = (const wchar_t *)&pszStr1;
    }
    v9 = ppszPath;
    TickCount = GetTickCount();
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v13,
            L"%s\\Microsoft\\Windows\\Explorer\\%sTileCache%s-%i_%i.dat",
            v9,
            v8,
            (&off_180618500)[4 * v6],
            TickCount,
            a2);
    v3 = v13;
    v7 = v10;
  }
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *a3 = v3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v7;
}
