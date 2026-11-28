/*
 * XREFs of ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803CDF00
 * Callers:
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803CD700 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803CDEA0 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180035950 (SHGetUserSid.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE7C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1801E80BC (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1803CDDD8 (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803CE0E0 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        unsigned __int16 **a5)
{
  __int64 v9; // rdi
  int UserSyncRoot; // ebx
  void *v11; // rcx
  int v12; // eax
  const unsigned __int16 *v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h]

  v9 = 0LL;
  UserSyncRoot = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( UserSyncRoot >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( !a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      v12 = SHGetUserSid(v11, (LPWSTR *)&v14);
      a3 = v14;
      UserSyncRoot = v12;
    }
    if ( UserSyncRoot >= 0 )
    {
      UserSyncRoot = -2147023728;
      if ( this[3].Ptr )
      {
        while ( !CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)this[2].Ptr + v9), a2) )
        {
          if ( (PVOID)++v9 >= this[3].Ptr )
            goto LABEL_10;
        }
        UserSyncRoot = CStorageProviderRootsCache::GetUserSyncRoot(
                         *((CStorageProviderRootsCache **)this[2].Ptr + v9),
                         a3,
                         a4,
                         a5);
      }
    }
LABEL_10:
    ReleaseSRWLockShared(this + 1);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return (unsigned int)UserSyncRoot;
}
