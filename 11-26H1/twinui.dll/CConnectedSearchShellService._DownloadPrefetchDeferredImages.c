/*
 * XREFs of ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchDeferredImages(CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // edi
  struct CImpressionData *v3; // rbx
  const unsigned __int16 *const *v4; // r15
  unsigned __int64 v5; // r14
  _QWORD v7[4]; // [rsp+20h] [rbp-20h] BYREF
  struct CImpressionData *v8; // [rsp+78h] [rbp+38h] BYREF
  RTL_SRWLOCK *v9; // [rsp+80h] [rbp+40h] BYREF

  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((RTL_SRWLOCK *)this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData((RTL_SRWLOCK *)this, &v8);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v3 = v8;
      wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)v8 + 2);
      v4 = (const unsigned __int16 *const *)*((_QWORD *)v3 + 44);
      v5 = *((_QWORD *)v3 + 45);
      v7[2] = *((_QWORD *)v3 + 46);
      v7[3] = *((_QWORD *)v3 + 47);
      v7[0] = v4;
      v7[1] = v5;
      *((_QWORD *)v3 + 44) = 0LL;
      *((_QWORD *)v3 + 46) = 0LL;
      *((_QWORD *)v3 + 45) = 0LL;
      *((_QWORD *)v3 + 47) = 0LL;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
      if ( v5 )
      {
        ActiveSRVImpressionData = CImageDownloader::PrefetchDeferredImages(*((CImageDownloader **)this + 91), v4, v5);
      }
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(v7);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
