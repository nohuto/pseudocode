/*
 * XREFs of ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18047E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPlayToErrorToastHandler@@@WRL@Microsoft@@@012@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x18047A2B4 (--$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@_ea_18047A2B4.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x18047D6EC (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047F050 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x18047F47C (-_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18047FAA0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047FD28 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18047FE1C (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Stop(CPlayToCharmSession *this)
{
  void *v2; // rcx
  char v3; // r13
  bool v4; // r12
  __int64 v5; // rdi
  unsigned int v6; // r15d
  struct IPlayToDeviceConnectionPriv *v7; // rdi
  IUnknown *v9; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  unsigned __int16 *v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+C0h] [rbp+48h] BYREF
  struct IPlayToDeviceConnectionPriv *v17; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v18; // [rsp+D0h] [rbp+58h] BYREF
  RTL_SRWLOCK *v19; // [rsp+D8h] [rbp+60h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 25, &v19);
  v2 = (void *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*((HANDLE *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  v3 = *((_BYTE *)this + 83);
  v4 = *((_QWORD *)this + 8) != 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v19);
  v5 = *((_QWORD *)this + 36);
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 74);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 48LL))(*((_QWORD *)this + 36), v6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 64LL))(*((_QWORD *)this + 36));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  }
  if ( v4 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 24), &v17) >= 0 )
    {
      if ( !v3 )
      {
        (*(void (__fastcall **)(struct IPlayToDeviceConnectionPriv *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v17 + 32LL))(
          v17,
          &v16);
        if ( !(_DWORD)v16 || (_DWORD)v16 == 1 && *((_QWORD *)this + 12) )
        {
          v7 = v17;
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
          v14 = -1LL;
          v15 = -1LL;
          if ( (*(int (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned __int16 **))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 &v13) >= 0 )
          {
            v10 = 0LL;
            v11 = 0LL;
            v12 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
            v11 = -1LL;
            v12 = -1LL;
            if ( (int)CPlayToCharmSession::_GetDisplayName((CPlayToCharmSession *)((char *)this - 24), v13, &v10) >= 0 )
            {
              v9 = (IUnknown *)v17;
              v18 = 0LL;
              Microsoft::WRL::Details::MakeAndInitialize<CPlayToErrorToastHandler,CPlayToErrorToastHandler,IPlayToDeviceConnectionPriv *,HWND__ * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                &v18,
                &v9,
                (HWND *)this + 11,
                (const unsigned __int16 **)this + 14,
                &v10);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
      }
      CPlayToCharmSession::_UnregisterConnectionEvents((CPlayToCharmSession *)((char *)this - 24), v17);
      CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 24), 0LL, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 24));
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 248, (__int64)&v16);
  CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll((_QWORD *)this + 27);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v19);
  return 0LL;
}
