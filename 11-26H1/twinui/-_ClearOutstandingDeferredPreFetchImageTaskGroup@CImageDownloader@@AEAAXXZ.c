/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18018E254
 * Callers:
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x18018CE6C (_lambda_a8ccc12249bcdc8d73e021d68a288587_--operator().c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18018D27C (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18018D9B0 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010515C (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18018D194 (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(RTL_SRWLOCK *this)
{
  __int64 Ptr; // rdx
  CImageDownloadTaskGroup *v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  wil::AcquireSRWLockExclusive(&v4, this + 8);
  Ptr = (__int64)this[10].Ptr;
  this[10].Ptr = 0LL;
  Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach((__int64 *)&v3, Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
  if ( v3 )
    CImageDownloadTaskGroup::Cancel(v3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
}
