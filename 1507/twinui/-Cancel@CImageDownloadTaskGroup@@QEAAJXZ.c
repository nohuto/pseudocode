/*
 * XREFs of ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CA90
 * Callers:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021D9C0 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18021DA20 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x18021D948 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::Cancel(CImageDownloadTaskGroup *this)
{
  int v2; // esi
  unsigned int v3; // ebp
  __int64 v4; // rdi
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( v2 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 7, &v7);
    *((_BYTE *)this + 64) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v7);
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), &v6);
    v3 = 0;
    do
    {
      if ( v3 >= v6 )
        break;
      v7 = 0LL;
      v4 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v4 + 32LL))(
             v4,
             v3,
             &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
             &v7);
      if ( v2 >= 0 )
        (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 4))(v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      ++v3;
    }
    while ( v2 >= 0 );
  }
  return (unsigned int)v2;
}
