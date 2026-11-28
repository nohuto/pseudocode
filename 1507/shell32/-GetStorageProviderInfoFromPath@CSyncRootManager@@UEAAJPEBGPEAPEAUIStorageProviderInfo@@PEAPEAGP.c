/*
 * XREFs of ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004A160
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x18004968C (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 * Callees:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x180031EB4 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x18004A43C (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x18004A508 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004A5FC (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004E3EC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18009DD8C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1801E81A4 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderInfoFromPath(
        CSyncRootManager *this,
        unsigned __int16 *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a5)
{
  struct CSyncRootManagerCache **v7; // rbx
  __int64 result; // rax
  struct CSyncRootManagerCache *v9; // rbp
  int StorageProviderInfo; // r12d
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned __int16 *v13; // rbp
  unsigned __int64 v14; // rbx
  int v15; // r13d
  const unsigned __int16 **v16; // rcx
  bool IsEqualOrSubFolder; // al
  __int64 v18; // rdx
  CStorageProviderRootsCache *v19; // rcx
  HANDLE v20; // rcx
  bool v21; // [rsp+20h] [rbp-2A8h]
  unsigned int v22; // [rsp+28h] [rbp-2A0h] BYREF
  unsigned __int16 *v23; // [rsp+30h] [rbp-298h]
  struct IStorageProviderInfo **v24; // [rsp+38h] [rbp-290h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-288h]
  struct CSyncRootManagerCache *v26; // [rsp+48h] [rbp-280h]
  unsigned __int16 v27[260]; // [rsp+50h] [rbp-278h] BYREF
  HANDLE hMutex; // [rsp+258h] [rbp-70h]
  char v29; // [rsp+260h] [rbp-68h]

  v24 = a3;
  v23 = a2;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  v7 = (struct CSyncRootManagerCache **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    result = GetSyncRootManagerCache(v7);
    if ( (int)result < 0 )
      return result;
  }
  v9 = *v7;
  v26 = *v7;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  StorageProviderInfo = 0;
  if ( *((_DWORD *)v9 + 1) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v29 = 0;
    v27[0] = 0;
    StorageProviderInfo = CGenericMutex::InitializeAndLock(v27);
    if ( StorageProviderInfo >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v9 + 1);
      StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValues(v9);
      ReleaseSRWLockExclusive((PSRWLOCK)v9 + 1);
    }
    v20 = hMutex;
    if ( hMutex )
    {
      if ( v29 )
      {
        ReleaseMutex(hMutex);
        v20 = hMutex;
        v29 = 0;
      }
      CloseHandle(v20);
      hMutex = 0LL;
    }
  }
  if ( StorageProviderInfo < 0 )
    return (unsigned int)StorageProviderInfo;
  SRWLock = (PSRWLOCK)((char *)v9 + 8);
  AcquireSRWLockShared((PSRWLOCK)v9 + 1);
  StorageProviderInfo = -2147023728;
  v11 = 0LL;
  if ( !*((_QWORD *)v9 + 3) )
    goto LABEL_29;
  while ( 2 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 8 * v11);
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *(_DWORD *)a5 = 0;
    v13 = v23;
    v14 = 0LL;
    v15 = 1;
    while ( v14 < *(_QWORD *)(v12 + 104) )
    {
      v16 = *(const unsigned __int16 ***)(*(_QWORD *)(v12 + 96) + 8 * v14);
      IsEqualOrSubFolder = CStorageProviderRootsCache::_PathIsEqualOrSubFolder(
                             (CStorageProviderRootsCache *)v16,
                             v16[3],
                             v13,
                             &v22);
      v21 = IsEqualOrSubFolder;
      if ( IsEqualOrSubFolder )
        goto LABEL_40;
      v18 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 8 * v14);
      v19 = *(CStorageProviderRootsCache **)(v18 + 48);
      if ( v19
        && *(_WORD *)v19
        && CStorageProviderRootsCache::_PathIsEqualOrSubFolder(v19, *(const unsigned __int16 **)(v18 + 48), v13, &v22) )
      {
        IsEqualOrSubFolder = 0;
LABEL_40:
        if ( a4 )
        {
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  *(_QWORD *)(*(_QWORD *)(v12 + 96) + 8 * v14),
                  a4);
          IsEqualOrSubFolder = v21;
        }
        if ( a5 )
        {
          if ( !IsEqualOrSubFolder )
            *(_DWORD *)a5 |= 1u;
          if ( (v22 & 2) != 0 )
            *(_DWORD *)a5 |= 2u;
        }
        if ( v15 >= 0 )
          v15 = 0;
      }
      ++v14;
      if ( v15 != 1 )
        break;
    }
    v9 = v26;
    if ( v15 )
    {
      if ( (unsigned __int64)++v11 >= *((_QWORD *)v26 + 3) )
        goto LABEL_29;
      continue;
    }
    break;
  }
  if ( v24 )
    StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                            *(CStorageProviderRootsCache **)(*((_QWORD *)v26 + 2) + 8 * v11),
                            v24);
  else
    StorageProviderInfo = 0;
LABEL_29:
  ReleaseSRWLockShared(SRWLock);
  return (unsigned int)StorageProviderInfo;
}
