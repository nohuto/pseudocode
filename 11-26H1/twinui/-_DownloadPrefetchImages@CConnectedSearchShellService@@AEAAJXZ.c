/*
 * XREFs of ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018497C
 * Callers:
 *     ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ @ 0x180184020 (-StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180178C78 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184E78 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180185450 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18018D9B0 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801993F0 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchImages(CImageDownloader **this)
{
  int ActiveSRVImpressionData; // edi
  __int64 v3; // r8
  RTL_SRWLOCK *v4; // rbx
  const unsigned __int16 *const *Ptr; // r15
  unsigned __int64 v6; // r14
  __int64 v7; // r8
  CImpressionData *v9; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int16 *v10; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11; // [rsp+48h] [rbp-9h]
  __int64 v12; // [rsp+50h] [rbp-1h]
  _QWORD v13[4]; // [rsp+58h] [rbp+7h] BYREF
  RTL_SRWLOCK *v14[2]; // [rsp+78h] [rbp+27h] BYREF

  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_DownloadPrefetchImages_Start,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v14);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                                (CConnectedSearchShellService *)this,
                                &v9);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v4 = (RTL_SRWLOCK *)v9;
      CImpressionData::SetPrefetchImagesPending(v9, 1);
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid((CImpressionData *)v4, &v10);
      if ( ActiveSRVImpressionData >= 0 )
      {
        wil::AcquireSRWLockExclusive(v14, v4 + 2);
        Ptr = (const unsigned __int16 *const *)v4[40].Ptr;
        v6 = (unsigned __int64)v4[41].Ptr;
        v13[2] = v4[42].Ptr;
        v13[3] = v4[43].Ptr;
        v13[0] = Ptr;
        v13[1] = v6;
        v4[40].Ptr = 0LL;
        v4[42].Ptr = 0LL;
        v4[41].Ptr = 0LL;
        v4[43].Ptr = 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v14);
        if ( v6 )
        {
          ActiveSRVImpressionData = CImageDownloader::PrefetchImages(this[91], Ptr, v6, v10);
          if ( ActiveSRVImpressionData < 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McGenEventWrite_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectedSearch_DownloadPrefetchImages_Stop,
                v7,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v14);
            CImpressionData::SetPrefetchImagesPending((CImpressionData *)v4, 0);
          }
        }
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(v13);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
