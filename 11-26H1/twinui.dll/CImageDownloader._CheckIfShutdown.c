/*
 * XREFs of ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ
 * Callers:
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator()
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CImageDownloader::_CheckIfShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v3, this + 8);
  LODWORD(v1) = LOBYTE(v1[11].Ptr) != 0 ? 0x80004004 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v3);
  return (unsigned int)v1;
}
