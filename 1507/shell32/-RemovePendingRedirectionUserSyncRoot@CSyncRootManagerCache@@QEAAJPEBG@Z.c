/*
 * XREFs of ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803CE838
 * Callers:
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803CE800 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x180031EB4 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     SHGetUserSid @ 0x180035950 (SHGetUserSid.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004E3EC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE7C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803CE0E0 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803CE6B0 (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::RemovePendingRedirectionUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  int v4; // ebx
  void *v5; // rcx
  __int64 v6; // rsi
  HANDLE v7; // rcx
  unsigned __int16 *v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v12[260]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hMutex; // [rsp+248h] [rbp+148h]
  char v14; // [rsp+250h] [rbp+150h]

  hMutex = 0LL;
  v14 = 0;
  v12[0] = 0;
  v4 = CGenericMutex::InitializeAndLock(v12);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v4 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      v4 = SHGetUserSid(v5, &v9);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        if ( this[3].Ptr )
        {
          while ( !CStorageProviderRootsCache::IsSameIdentifier(*((const WCHAR ***)this[2].Ptr + v6), a2) )
          {
            if ( (PVOID)++v6 >= this[3].Ptr )
              goto LABEL_10;
          }
          v4 = CStorageProviderRootsCache::RemovePendingRedirectionUserSyncRoot(
                 *((CStorageProviderRootsCache **)this[2].Ptr + v6),
                 v9);
          if ( v4 >= 0 )
            HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
        }
      }
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    ReleaseSRWLockExclusive(this + 1);
  }
  v7 = hMutex;
  if ( hMutex )
  {
    if ( v14 )
    {
      ReleaseMutex(hMutex);
      v7 = hMutex;
      v14 = 0;
    }
    CloseHandle(v7);
  }
  return (unsigned int)v4;
}
