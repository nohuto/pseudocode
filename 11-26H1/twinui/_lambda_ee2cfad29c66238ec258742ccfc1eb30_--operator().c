/*
 * XREFs of _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x18017B834
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___::Run @ 0x180183520 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801777A0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18017D3D0 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  PVOID Ptr; // rdi
  int (__fastcall *v4)(PVOID, PVOID, PVOID, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  RTL_SRWLOCK *v6; // rdi
  int (__fastcall *v7)(_QWORD, GUID *, RTL_SRWLOCK *); // rsi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, int *); // rdi
  RTL_SRWLOCK *v13; // rax
  void *v14; // xmm0_8
  int v15[2]; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v16)(_QWORD, GUID *, RTL_SRWLOCK *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v18; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-30h] BYREF
  __int128 v20; // [rsp+58h] [rbp-28h] BYREF
  void *v21; // [rsp+68h] [rbp-18h] BYREF

  v15[0] = 0;
  if ( (int)CConnectedSearchShellService::GetLocationAwarenessSetting(
              (CConnectedSearchShellService *)&(*a1)[17],
              v15,
              0LL) >= 0
    && v15[0] )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, *a1 + 67);
    if ( !LOBYTE((*a1)[68].Ptr) )
    {
      LOBYTE((*a1)[68].Ptr) = 1;
      v2 = *a1;
      v16 = 0LL;
      Ptr = v2[74].Ptr;
      v4 = *(int (__fastcall **)(PVOID, PVOID, PVOID, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)Ptr + 112LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      if ( v4(Ptr, (*a1)[76].Ptr, (*a1)[77].Ptr, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v16) >= 0 )
      {
        v5 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
        v6 = *a1;
        v7 = **v16;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&(*a1)[75]);
        if ( v7(v5, &GUID_00000036_0000_0000_c000_000000000046, v6 + 75) >= 0 )
        {
          v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v16;
          v17 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
          if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(
                      v8,
                      v9,
                      v10) >= 0
            && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v8)[8])(v8, &v17) >= 0 )
          {
            v11 = v17;
            *(_QWORD *)v15 = 0LL;
            v12 = *(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v15);
            if ( v12(v11, v15) >= 0 )
            {
              v21 = 0LL;
              v20 = 0LL;
              if ( (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v15 + 56LL))(*(_QWORD *)v15, &v20) >= 0
                && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)v15 + 48LL))(*(_QWORD *)v15, (char *)&v20 + 8) >= 0
                && (*(int (__fastcall **)(_QWORD, void **))(**(_QWORD **)v15 + 72LL))(*(_QWORD *)v15, &v21) >= 0 )
              {
                wil::AcquireSRWLockExclusive(&v18, *a1 + 69);
                v13 = *a1;
                v14 = v21;
                *(_OWORD *)&v13[70].Ptr = v20;
                v13[72].Ptr = v14;
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v15);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    }
    LOBYTE((*a1)[68].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
  }
}
