/*
 * XREFs of ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18018D66C
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18017DF90 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x18018D5F0 (-IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CImageDownloader::IsImagePrefetched(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  RTL_SRWLOCK *Ptr; // rcx
  int IsImagePrefetched; // ebx
  RTL_SRWLOCK *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, this + 8);
  Ptr = (RTL_SRWLOCK *)this[9].Ptr;
  if ( !Ptr || (IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(Ptr, a2, a3), IsImagePrefetched < 0) )
  {
    v8 = (RTL_SRWLOCK *)this[10].Ptr;
    if ( v8 )
      IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(v8, a2, a3);
    else
      IsImagePrefetched = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return (unsigned int)IsImagePrefetched;
}
