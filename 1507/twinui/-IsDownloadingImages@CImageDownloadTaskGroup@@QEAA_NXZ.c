/*
 * XREFs of ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18021CE78
 * Callers:
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18021CEB4 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

bool __fastcall CImageDownloadTaskGroup::IsDownloadingImages(CImageDownloadTaskGroup *this)
{
  CImageDownloadTaskGroup *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 56, (__int64)&v3);
  LOBYTE(v1) = (unsigned __int64)*((unsigned int *)v1 + 26) < *((_QWORD *)v1 + 10);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v3);
  return (char)v1;
}
