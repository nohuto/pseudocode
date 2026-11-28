/*
 * XREFs of ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803CE598
 * Callers:
 *     ?RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803CE560 (-RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x180031EB4 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004E3EC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803CEBB0 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::RemoveAllUserSyncRoots(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  char *i; // rbp
  int v6; // eax
  int v7; // ecx
  HANDLE v8; // rcx
  unsigned __int16 v10[260]; // [rsp+20h] [rbp-258h] BYREF
  HANDLE hMutex; // [rsp+228h] [rbp-50h]
  char v12; // [rsp+230h] [rbp-48h]

  hMutex = 0LL;
  v12 = 0;
  v10[0] = 0;
  v4 = CGenericMutex::InitializeAndLock(v10);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v4 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v4 >= 0 )
    {
      for ( i = 0LL; i < this[3].Ptr; ++i )
      {
        v6 = CStorageProviderRootsCache::RemoveUserSyncRoot(
               *((CStorageProviderRootsCache **)this[2].Ptr + (_QWORD)i),
               a2);
        if ( (unsigned int)IsErrorNotFoundHResult(v6) )
          v7 = 0;
        if ( v4 >= 0 )
          v4 = v7;
      }
      if ( v4 >= 0 )
        HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    }
    ReleaseSRWLockExclusive(this + 1);
  }
  v8 = hMutex;
  if ( hMutex )
  {
    if ( v12 )
    {
      ReleaseMutex(hMutex);
      v8 = hMutex;
      v12 = 0;
    }
    CloseHandle(v8);
  }
  return (unsigned int)v4;
}
