/*
 * XREFs of ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x18021D948
 * Callers:
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CA90 (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CC9C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::_CheckIfCancelled(CImageDownloadTaskGroup *this)
{
  CImageDownloadTaskGroup *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 56, (__int64)&v3);
  LODWORD(v1) = *((_BYTE *)v1 + 64) != 0 ? 0x80004004 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v3);
  return (unsigned int)v1;
}
