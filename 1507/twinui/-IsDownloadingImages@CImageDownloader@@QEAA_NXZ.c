/*
 * XREFs of ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18021CEB4
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x180214324 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18021CE78 (-IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ.c)
 */

bool __fastcall CImageDownloader::IsDownloadingImages(CImageDownloader *this)
{
  CImageDownloadTaskGroup *v2; // rcx
  bool IsDownloadingImages; // bl
  CImageDownloadTaskGroup *v4; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 56, (__int64)&v6);
  v2 = (CImageDownloadTaskGroup *)*((_QWORD *)this + 8);
  if ( v2 )
    IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v2);
  else
    IsDownloadingImages = 0;
  if ( !IsDownloadingImages )
  {
    v4 = (CImageDownloadTaskGroup *)*((_QWORD *)this + 9);
    if ( v4 )
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v4);
    else
      IsDownloadingImages = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v6);
  return IsDownloadingImages;
}
