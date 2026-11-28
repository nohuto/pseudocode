/*
 * XREFs of ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18047CFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x180469E50 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x180475080 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18047F5FC (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::OnError(CPlayToErrorToastHandler *this)
{
  unsigned __int64 v2; // rdx
  HANDLE Mutex; // rbx
  signed int v4; // eax
  const WCHAR *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v13[3]; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v14; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v15[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v16; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 48, (__int64)&v14);
  if ( (int)_GetMutexName(
              (STRSAFE_LPWSTR)Name,
              v2,
              *((const unsigned __int16 **)this + 9),
              *((const unsigned __int16 **)this + 16)) >= 0 )
  {
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    v4 = Mutex ? 0 : ResultFromKnownLastError();
    if ( v4 >= 0 )
    {
      if ( GetLastError() != 183 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        v5 = (const WCHAR *)*((_QWORD *)this + 16);
        v11 = -1LL;
        v12 = -1LL;
        if ( (int)GenerateAppNameFromAppId(v5, 0, &v10) >= 0 )
        {
          memset(v15, 0, sizeof(v15));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0x2551u,
                 v6,
                 (const unsigned __int16 **)&v16,
                 &v9)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v15,
                      (__int64)v16,
                      v9) >= 0 )
          {
            v7 = *((_QWORD *)this + 12);
            memset(v13, 0, sizeof(v13));
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                        (__int64)v13,
                        (HINSTANCE)&_ImageBase,
                        9554LL,
                        v10,
                        v7) >= 0 )
              ShowToast((const WCHAR *)v15[0], (const WCHAR *)v13[0], (__int64)this + 8);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        }
        ReleaseMutex(Mutex);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      CloseHandle(Mutex);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v14);
  return 0LL;
}
