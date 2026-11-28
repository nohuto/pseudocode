/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803CF608
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803CF5D0 (-SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x180031EB4 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004E3EC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803CE0E0 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@K@Z @ 0x1803CF340 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 */

__int64 __fastcall CSyncRootManagerCache::SetStorageProviderInfo(RTL_SRWLOCK *this, struct IStorageProviderInfo *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rcx
  int v9; // r12d
  char IsSameIdentifier; // r14
  PVOID v11; // rdi
  const WCHAR ***Ptr; // rcx
  HLOCAL v13; // r14
  PVOID v14; // rdx
  _QWORD *v15; // rcx
  HANDLE v16; // rcx
  GUID v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  HLOCAL hMem[2]; // [rsp+90h] [rbp-70h] BYREF
  GUID v29; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v30[260]; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE hMutex; // [rsp+2B8h] [rbp+1B8h]
  char v32; // [rsp+2C0h] [rbp+1C0h]

  v19 = 0LL;
  v29 = GUID_NULL;
  v20 = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v4 = *(_QWORD *)a2;
  v20 = -1LL;
  v21 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(v4 + 24))(a2, &v19);
  if ( v5 < 0 )
    goto LABEL_31;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v6 = *(_QWORD *)a2;
  v26 = -1LL;
  v27 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v6 + 64))(a2, &v25);
  if ( v5 < 0 )
    goto LABEL_31;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v7 = *(_QWORD *)a2;
  v23 = -1LL;
  v24 = -1LL;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64 *))(v7 + 88))(a2, &v22);
  if ( v5 < 0 )
    goto LABEL_31;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *))(*(_QWORD *)a2 + 104LL))(a2, &v29);
  if ( v5 < 0 )
    goto LABEL_31;
  v5 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, HLOCAL *))(*(_QWORD *)a2 + 128LL))(a2, hMem);
  if ( v5 < 0 )
    goto LABEL_31;
  hMutex = 0LL;
  v32 = 0;
  v30[0] = 0;
  v5 = CGenericMutex::InitializeAndLock(v30);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v5 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v5 < 0 )
      goto LABEL_26;
    v9 = (int)hMem[0];
    IsSameIdentifier = 0;
    v11 = 0LL;
    do
    {
      if ( IsSameIdentifier || v11 >= this[3].Ptr )
        break;
      IsSameIdentifier = CStorageProviderRootsCache::IsSameIdentifier(
                           *((const WCHAR ***)this[2].Ptr + (_QWORD)v11),
                           v19);
      if ( IsSameIdentifier )
      {
        Ptr = (const WCHAR ***)this[2].Ptr;
        *(GUID *)hMem = v29;
        v5 = CStorageProviderRootsCache::SetStorageProviderInfo(
               Ptr[(_QWORD)v11],
               (__int64)&v19,
               (__int64)&v25,
               (__int64)&v22,
               hMem,
               v9);
      }
      v11 = (char *)v11 + 1;
    }
    while ( v5 >= 0 );
    if ( v5 < 0 )
      goto LABEL_26;
    if ( !IsSameIdentifier )
    {
      v5 = CTLocalAllocPolicy::Alloc(v8, 64, 0x80uLL, hMem);
      if ( v5 < 0 )
        goto LABEL_26;
      v13 = hMem[0];
      v18 = v29;
      v5 = CStorageProviderRootsCache::SetStorageProviderInfo(
             (const WCHAR **)hMem[0],
             (__int64)&v19,
             (__int64)&v25,
             (__int64)&v22,
             &v18,
             v9);
      if ( v5 >= 0 )
      {
        v14 = this[3].Ptr;
        v5 = 0;
        if ( v14 != this[5].Ptr
          || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                     (__int64)&this[2],
                     (unsigned __int64)v14 + 1),
              v5 >= 0) )
        {
          v15 = (char *)this[2].Ptr + 8 * (__int64)this[3].Ptr++;
          if ( v15 )
            *v15 = v13;
        }
        if ( v5 >= 0 )
          goto LABEL_25;
      }
      LocalFree(v13);
    }
    if ( v5 >= 0 )
LABEL_25:
      HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
LABEL_26:
    ReleaseSRWLockExclusive(this + 1);
  }
  v16 = hMutex;
  if ( hMutex )
  {
    if ( v32 )
    {
      ReleaseMutex(hMutex);
      v16 = hMutex;
      v32 = 0;
    }
    CloseHandle(v16);
  }
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v5;
}
