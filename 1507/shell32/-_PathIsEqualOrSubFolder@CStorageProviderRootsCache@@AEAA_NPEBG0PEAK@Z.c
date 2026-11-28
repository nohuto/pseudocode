/*
 * XREFs of ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x18004A508
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004A160 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1801E7FBC (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CStorageProviderRootsCache::_PathIsEqualOrSubFolder(
        CStorageProviderRootsCache *this,
        WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v6 = 1;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( SHGetFolderPathW(0LL, (unsigned int)a2 | 0x4000, 0LL, 0, pszPath) < 0 )
      goto LABEL_16;
    a2 = pszPath;
  }
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  if ( v8 && a2[v8 - 1] == 92 )
    --v8;
  do
    ++v7;
  while ( a3[v7] );
  if ( v7 && a3[v7 - 1] == 92 )
    --v7;
  if ( v8 <= v7 )
  {
    v9 = v7;
    if ( a3[v8] == 92 )
      v9 = v8;
    if ( v9 == v8 && CompareStringOrdinal(a3, v9, a2, v8, 1) == 2 )
    {
      if ( v8 < v7 )
      {
        v6 = 8;
        v11 = &a3[v8 + 1];
        v12 = &a3[v7];
        while ( v11 < v12 && *v11 != 92 )
          ++v11;
        if ( v11 >= v12 )
          v6 = 12;
      }
      else
      {
        v6 = 2;
      }
    }
  }
LABEL_16:
  *a4 = v6;
  return (v6 & 0xE) != 0;
}
