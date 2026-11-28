/*
 * XREFs of ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18017CB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18011BE60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017C360 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x18018447C (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180185450 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x18019751C (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedResponseIfAvailable(
        CUploadQueueManager **this,
        const WCHAR *a2,
        struct INamedPropertyStore *a3,
        struct IStream **a4)
{
  int ActiveSRVImpressionData; // edi
  struct CImpressionData *v9; // rbx
  RTL_SRWLOCK *v10; // r14
  CConnectedSearchShellService *v11; // rcx
  struct CImpressionData *v13; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v14; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IStream **); // [rsp+90h] [rbp+40h] BYREF
  struct INamedPropertyStore *v19; // [rsp+A8h] [rbp+58h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)(this - 13),
                              &v13);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v9 = v13;
    v10 = (RTL_SRWLOCK *)((char *)v13 + 16);
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v19, (RTL_SRWLOCK *)v13 + 2);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v9 + 48);
    v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IStream **))*((_QWORD *)v9 + 48);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v19);
    ActiveSRVImpressionData = 0;
    if ( v18 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v15 = 0LL;
      v16 = -1LL;
      v17 = -1LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v19, v10);
      ActiveSRVImpressionData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                  (_QWORD *)v9 + 30,
                                  &v15);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v19);
      if ( ActiveSRVImpressionData >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (__int64)&v15,
             a2,
             -1) == 2 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, v10);
        ActiveSRVImpressionData = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct INamedPropertyStore **))v9 + 49))(
                                    *((_QWORD *)v9 + 49),
                                    &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                    &v19);
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
        if ( ActiveSRVImpressionData >= 0 && CConnectedSearchShellService::_AreQueryParamsSameAsCache(v11, a3, v19, 1) )
        {
          ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this[49], 1);
          if ( ActiveSRVImpressionData >= 0 )
            ActiveSRVImpressionData = (**v18)(v18, &GUID_0000000c_0000_0000_c000_000000000046, a4);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)ActiveSRVImpressionData;
}
