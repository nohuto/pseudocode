/*
 * XREFs of ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1801E7FBC
 * Callers:
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803CD99C (-GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x18004A508 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18009DD8C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a4)
{
  int v8; // edi
  unsigned __int64 v9; // rsi
  WCHAR **v10; // rcx
  CStorageProviderRootsCache *v11; // rcx
  bool IsEqualOrSubFolder; // r15
  __int64 v13; // rdx
  _WORD *v14; // rax
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v8 = 1;
  v9 = 0LL;
  do
  {
    if ( v9 >= *((_QWORD *)this + 13) )
      break;
    v10 = *(WCHAR ***)(*((_QWORD *)this + 12) + 8 * v9);
    IsEqualOrSubFolder = CStorageProviderRootsCache::_PathIsEqualOrSubFolder(
                           (CStorageProviderRootsCache *)v10,
                           v10[3],
                           a2,
                           &v16);
    if ( !IsEqualOrSubFolder )
    {
      v13 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v9);
      v14 = *(_WORD **)(v13 + 48);
      if ( !v14 || !*v14 || !CStorageProviderRootsCache::_PathIsEqualOrSubFolder(v11, *(WCHAR **)(v13 + 48), a2, &v16) )
        continue;
    }
    if ( a3 )
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             *(_QWORD **)(*((_QWORD *)this + 12) + 8 * v9),
             a3);
    if ( a4 )
    {
      if ( !IsEqualOrSubFolder )
        *(_DWORD *)a4 |= 1u;
      if ( (v16 & 2) != 0 )
        *(_DWORD *)a4 |= 2u;
    }
    if ( v8 >= 0 )
      v8 = 0;
    ++v9;
  }
  while ( v8 == 1 );
  return (unsigned int)v8;
}
