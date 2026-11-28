/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18021E140
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180211C10 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180029CF0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rsi
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  RTL_SRWLOCK *v15; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v12,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 4);
    if ( v13 == *(_QWORD *)(v6 + 8)
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)v6,
           (const WCHAR *)(v12 + 2 * (v13 - *(_QWORD *)(v6 + 8))),
           -1) != 2 )
    {
      v5 = -2147024809;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 13, &v15);
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 112,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v2 = v7;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_zq(v8, &ConnectedSearch_DomainUpdated, *((const wchar_t **)this + 14), v7);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v15);
    v9 = (RTL_SRWLOCK *)&unk_18072AF00;
    v10 = 8LL;
    do
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v9 - 1, &v16);
      LOBYTE(v9->Ptr) = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v9 + 1, &v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v9[14],
        (__int64)a2,
        0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v15);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v16);
      v9 += 25;
      --v10;
    }
    while ( v10 );
  }
  return v2;
}
