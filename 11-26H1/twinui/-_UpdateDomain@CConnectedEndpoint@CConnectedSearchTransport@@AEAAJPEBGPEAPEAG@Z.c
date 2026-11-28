/*
 * XREFs of ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x18018FC38
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18018EE78 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18011BE60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x18018FE98 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  const WCHAR *v6; // rsi
  int UrlParts; // edi
  _WORD *Ptr; // rax
  int v9; // eax
  __int64 v10; // r9
  const wchar_t *v11; // r8
  unsigned __int16 *v13; // [rsp+30h] [rbp-89h] BYREF
  __int64 v14; // [rsp+38h] [rbp-81h]
  __int64 v15; // [rsp+40h] [rbp-79h]
  unsigned __int16 *v16; // [rsp+48h] [rbp-71h] BYREF
  __int64 v17; // [rsp+50h] [rbp-69h]
  __int64 v18; // [rsp+58h] [rbp-61h]
  unsigned __int16 *v19; // [rsp+60h] [rbp-59h] BYREF
  __int64 v20; // [rsp+68h] [rbp-51h]
  __int64 v21; // [rsp+70h] [rbp-49h]
  const WCHAR *v22; // [rsp+78h] [rbp-41h] BYREF
  __int64 v23; // [rsp+80h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-31h]
  unsigned __int16 *v25; // [rsp+90h] [rbp-29h] BYREF
  __int64 v26; // [rsp+98h] [rbp-21h]
  __int64 v27; // [rsp+A0h] [rbp-19h]
  unsigned __int16 *v28; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  _QWORD v31[10]; // [rsp+C0h] [rbp+7h] BYREF
  RTL_SRWLOCK *v32; // [rsp+120h] [rbp+67h] BYREF
  unsigned int v33; // [rsp+130h] [rbp+77h] BYREF

  *a3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  UrlParts = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v32, this + 4);
  Ptr = this[17].Ptr;
  if ( Ptr && *Ptr )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &this[17].Ptr,
           &v22);
    v6 = v22;
    UrlParts = v9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v32);
  if ( UrlParts >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    LODWORD(v32) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(a2, (unsigned int *)&v32, &v13, &v28);
    if ( UrlParts >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v33 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(v6, &v33, &v19, &v25);
      if ( UrlParts >= 0 )
      {
        memset(v31, 0, 24);
        UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v31,
                     (__int64)a2,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( UrlParts >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v13);
          v11 = L"http://";
          v16 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          if ( v33 != 2 )
            v11 = L"https://";
          UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       (__int64)&v16,
                       L"%s%s%s",
                       v11,
                       v19,
                       v31[0] + 2 * (v10 + v14));
          if ( UrlParts >= 0 )
          {
            *a3 = v16;
            v16 = 0LL;
            v18 = 0LL;
            v17 = 0LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)UrlParts;
}
