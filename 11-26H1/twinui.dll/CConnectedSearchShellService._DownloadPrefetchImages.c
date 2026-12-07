/*
 * XREFs of ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchImages(CConnectedSearchShellService *this)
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
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+78h] [rbp+27h] BYREF

  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_DownloadPrefetchImages_Start,
        v3,
        1u,
        &v14);
    }
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData((RTL_SRWLOCK *)this, &v9);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v4 = (RTL_SRWLOCK *)v9;
      CImpressionData::SetPrefetchImagesPending((RTL_SRWLOCK *)v9, 1);
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v4, &v10);
      if ( ActiveSRVImpressionData >= 0 )
      {
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v14, v4 + 2);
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
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v14);
        if ( v6 )
        {
          ActiveSRVImpressionData = CImageDownloader::PrefetchImages(*((CImageDownloader **)this + 91), Ptr, v6, v10);
          if ( ActiveSRVImpressionData < 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            {
              McGenEventWrite_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectedSearch_DownloadPrefetchImages_Stop,
                v7,
                1u,
                &v14);
            }
            CImpressionData::SetPrefetchImagesPending(v4, 0);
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
