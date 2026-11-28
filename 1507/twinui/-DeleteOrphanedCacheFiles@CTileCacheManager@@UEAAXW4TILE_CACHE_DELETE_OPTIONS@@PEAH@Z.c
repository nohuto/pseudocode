/*
 * XREFs of ?DeleteOrphanedCacheFiles@CTileCacheManager@@UEAAXW4TILE_CACHE_DELETE_OPTIONS@@PEAH@Z @ 0x180319290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC (-s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CTileCacheManager::DeleteOrphanedCacheFiles(__int64 a1, int a2, _DWORD *a3)
{
  const WCHAR *v3; // rdi
  _DWORD *v4; // r13
  HRESULT v5; // ebx
  const wchar_t *v6; // r9
  HRESULT v7; // eax
  int v8; // r15d
  void *v9; // r12
  bool v10; // di
  unsigned int i; // ebx
  __int64 v12; // r13
  unsigned int v13; // r14d
  int v14; // r12d
  DWORD *v15; // rsi
  int v16; // eax
  bool v17; // dl
  int CachePathFromRegistry; // eax
  LPWSTR v19; // rcx
  LPWSTR v20; // rax
  int v21; // edx
  int v22; // r8d
  LPWSTR pszPath; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D8h]
  PWSTR ppszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h]
  __int64 v27; // [rsp+48h] [rbp-C0h]
  _DWORD *v28; // [rsp+50h] [rbp-B8h]
  LPCWSTR lpFileName[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h]
  wchar_t *v31[3]; // [rsp+78h] [rbp-90h] BYREF
  HANDLE FirstFileW; // [rsp+90h] [rbp-78h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+98h] [rbp-70h] BYREF

  v30 = a1;
  ppszPath = 0LL;
  v26 = 0LL;
  v3 = 0LL;
  v27 = 0LL;
  v4 = a3;
  memset(v31, 0, sizeof(v31));
  v28 = a3;
  LODWORD(v24) = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v26 = -1LL;
  v27 = -1LL;
  v5 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v5 >= 0 )
  {
    v6 = L"Test\\";
    if ( !CTileCacheManager::s_fTestMode )
      v6 = (const wchar_t *)&pszStr1;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           v31,
           L"%s\\Microsoft\\Windows\\Explorer\\%sTileCache*.dat",
           ppszPath,
           v6);
    v3 = (const WCHAR *)v31[0];
    v5 = v7;
  }
  v8 = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  if ( v5 >= 0 )
  {
    FirstFileW = FindFirstFileW(v3, &FindFileData);
    v9 = FirstFileW;
    if ( FirstFileW != (HANDLE)-1LL )
    {
      memset(lpFileName, 0, sizeof(lpFileName));
      while ( 1 )
      {
        v10 = 0;
        for ( i = 0; i <= 3; ++i )
        {
          if ( v10 )
            goto LABEL_35;
          v12 = v30;
          v13 = 0;
          v14 = v24;
          v15 = (DWORD *)&_xmm;
          while ( !v10 )
          {
            if ( i == 3 )
              v16 = *(_DWORD *)(v12 + 132);
            else
              v16 = *(_DWORD *)(v12 + 128);
            v17 = *v15 == v16;
            if ( !v14 )
            {
              v17 = 1;
LABEL_23:
              if ( v17 )
                goto LABEL_24;
              goto LABEL_30;
            }
            if ( v14 != 1 )
            {
              if ( v14 != 2 )
                goto LABEL_30;
              goto LABEL_23;
            }
            if ( *v15 == v16 || (i & 0xFFFFFFFD) != 0 )
            {
LABEL_24:
              pszPath = 0LL;
              CoTaskMemFree(0LL);
              CachePathFromRegistry = CTileCacheManager::s_GetCachePathFromRegistry(i, *v15, (wchar_t **)&pszPath);
              v19 = pszPath;
              if ( CachePathFromRegistry >= 0 )
              {
                PathStripPathW(pszPath);
                v19 = pszPath;
                v20 = pszPath;
                do
                {
                  v21 = *(unsigned __int16 *)((char *)v20 + (char *)FindFileData.cFileName - (char *)pszPath);
                  v22 = (unsigned __int16)*v20 - v21;
                  if ( v22 )
                    break;
                  ++v20;
                }
                while ( v21 );
                v10 = v22 == 0;
              }
              CoTaskMemFree(v19);
            }
LABEL_30:
            ++v13;
            ++v15;
            if ( v13 >= 4 )
              break;
          }
          v9 = FirstFileW;
          v4 = v28;
        }
        if ( !v10
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (wchar_t **)lpFileName,
                    L"%s\\Microsoft\\Windows\\Explorer\\%s",
                    ppszPath,
                    FindFileData.cFileName) >= 0 )
        {
          v8 |= DeleteFileW(lpFileName[0]);
        }
LABEL_35:
        if ( !FindNextFileW(v9, &FindFileData) )
        {
          FindClose(v9);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
          break;
        }
      }
    }
  }
  if ( v4 )
    *v4 = v8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
}
