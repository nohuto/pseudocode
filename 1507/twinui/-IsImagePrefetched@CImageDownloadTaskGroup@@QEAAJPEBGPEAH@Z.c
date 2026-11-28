/*
 * XREFs of ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x18021CF18
 * Callers:
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18021CFB8 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::IsImagePrefetched(CImageDownloadTaskGroup *this, const WCHAR *a2, int *a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 56, (__int64)&v9);
  v7 = 0LL;
  if ( *((_QWORD *)this + 15) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 14) + 8 * v7), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 15) )
        goto LABEL_4;
    }
    *a3 = *(_BYTE *)(v7 + *((_QWORD *)this + 9)) != 0;
  }
  else
  {
LABEL_4:
    v5 = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v9);
  return v5;
}
