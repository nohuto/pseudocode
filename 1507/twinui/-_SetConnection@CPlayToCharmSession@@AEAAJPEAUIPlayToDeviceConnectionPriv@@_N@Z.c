/*
 * XREFs of ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18047FAA0
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x18047B7B0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x18047B930 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x18047CB10 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18047CE70 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18047D200 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18047E0E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18047F5FC (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_SetConnection(CPlayToCharmSession *this, IUnknown *a2, char a3)
{
  IAgileReference **v6; // r12
  signed int MutexName; // edi
  void *v8; // rcx
  __int64 v9; // rdx
  HANDLE Mutex; // r14
  IAgileReference *v11; // rdi
  IAgileReference *v12; // r15
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  RTL_SRWLOCK *v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 28, v18);
  v6 = (IAgileReference **)((char *)this + 88);
  MutexName = 0;
  if ( *((_QWORD *)this + 11) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v8 = (void *)*((_QWORD *)this + 29);
    if ( v8 )
    {
      ReleaseMutex(v8);
      CloseHandle(*((HANDLE *)this + 29));
      *((_QWORD *)this + 29) = 0LL;
    }
    *((_QWORD *)this + 26) = 0LL;
    *((_BYTE *)this + 107) = 0;
  }
  if ( a2 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    MutexName = ((__int64 (__fastcall *)(IUnknown *, unsigned __int16 **))a2->__vftable[1].QueryInterface)(a2, &v15);
    if ( MutexName < 0 )
      goto LABEL_27;
    MutexName = _GetMutexName((STRSAFE_LPWSTR)Name, v9, v15, *((const unsigned __int16 **)this + 17));
    if ( MutexName < 0 )
      goto LABEL_27;
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    MutexName = Mutex ? 0 : ResultFromKnownLastError();
    if ( MutexName < 0 )
      goto LABEL_27;
    if ( GetLastError() == 183 )
    {
      a3 = 1;
      if ( !WaitForSingleObject(Mutex, 0xFFFFFFFF) )
        goto LABEL_16;
      MutexName = -2147467259;
    }
    if ( MutexName < 0 )
    {
LABEL_25:
      if ( Mutex )
      {
        ReleaseMutex(Mutex);
        CloseHandle(Mutex);
      }
LABEL_27:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      goto LABEL_28;
    }
LABEL_16:
    v11 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    }
    ppAgileReference = 0LL;
    MutexName = RoGetAgileReference(
                  AGILEREFERENCE_DEFAULT,
                  &GUID_55446690_c275_46dc_94ae_6b783c04c425,
                  a2,
                  &ppAgileReference);
    if ( MutexName < 0 )
    {
      v12 = ppAgileReference;
    }
    else
    {
      v12 = *v6;
      *v6 = ppAgileReference;
    }
    if ( v12 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v12->Release)(v12);
    }
    if ( MutexName >= 0 )
    {
      *((_QWORD *)this + 29) = Mutex;
      Mutex = 0LL;
      *((_BYTE *)this + 107) = a3;
    }
    goto LABEL_25;
  }
LABEL_28:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v18);
  return (unsigned int)MutexName;
}
