/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021D9C0
 * Callers:
 *     _lambda_8af792805b73bacb76ca3266508d49f9_::operator() @ 0x18021C790 (_lambda_8af792805b73bacb76ca3266508d49f9_--operator().c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18021CB88 (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18021D2B4 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CA90 (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(RTL_SRWLOCK *this)
{
  __int64 Ptr; // rdx
  CImageDownloadTaskGroup *v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 7, &v4);
  Ptr = (__int64)this[9].Ptr;
  this[9].Ptr = 0LL;
  Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v3, Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v4);
  if ( v3 )
    CImageDownloadTaskGroup::Cancel(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
