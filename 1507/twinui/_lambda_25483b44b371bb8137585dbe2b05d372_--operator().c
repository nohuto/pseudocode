/*
 * XREFs of _lambda_25483b44b371bb8137585dbe2b05d372_::operator() @ 0x18020A334
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_25483b44b371bb8137585dbe2b05d372_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802120D0 (-Run@-$CTaskWrapper@V_lambda_25483b44b371bb8137585dbe2b05d372_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIGeoposition@Geolocation@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180204720 (--$BlockOnCompletionAndGetResults@PEAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020D0E0 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

void __fastcall lambda_25483b44b371bb8137585dbe2b05d372_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  PVOID Ptr; // rsi
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rax
  int v7[2]; // [rsp+20h] [rbp-50h] BYREF
  int (__fastcall ***v8)(_QWORD, GUID *, __int64); // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h] BYREF
  void *v13; // [rsp+58h] [rbp-18h] BYREF

  v7[0] = 0;
  if ( (int)CConnectedSearchShellService::GetLocationAwarenessSetting(
              (CConnectedSearchShellService *)&(*a1)[14],
              v7,
              0LL) >= 0
    && v7[0] )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)&(*a1)[61], (__int64)&v10);
    v2 = *a1;
    if ( !LOBYTE((*a1)[62].Ptr) )
    {
      v8 = 0LL;
      LOBYTE(v2[62].Ptr) = 1;
      Ptr = (*a1)[68].Ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      if ( (*(int (__fastcall **)(PVOID, PVOID, PVOID, int (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)Ptr + 112LL))(
             Ptr,
             (*a1)[70].Ptr,
             (*a1)[71].Ptr,
             &v8) >= 0 )
      {
        v4 = *a1;
        Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease((__int64 *)&(*a1)[69]);
        if ( (**v8)(v8, &GUID_00000036_0000_0000_c000_000000000046, (__int64)&v4[69]) >= 0 )
        {
          v9 = 0LL;
          if ( (int)BlockOnCompletionAndGetResults<Windows::Devices::Geolocation::Geoposition *,Windows::Devices::Geolocation::IGeoposition>(
                      (__int64)v8,
                      &v9) >= 0 )
          {
            *(_QWORD *)v7 = 0LL;
            v5 = v9;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, v7) >= 0
              && (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v7 + 56LL))(*(_QWORD *)v7, &v12) >= 0
              && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)v7 + 48LL))(*(_QWORD *)v7, (char *)&v12 + 8) >= 0
              && (*(int (__fastcall **)(_QWORD, void **))(**(_QWORD **)v7 + 72LL))(*(_QWORD *)v7, &v13) >= 0 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*a1 + 63, &v11);
              v6 = *a1;
              *(_OWORD *)&v6[64].Ptr = v12;
              v6[66].Ptr = v13;
              Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v11);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    LOBYTE((*a1)[62].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v10);
  }
}
