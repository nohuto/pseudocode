/*
 * XREFs of ?OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18047CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToDeviceConnectionPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18047A164 (--$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToDev.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18047FD84 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::OnConnectionStateChange(CPlayToErrorToastHandler *this)
{
  bool v2; // bp
  int v4; // [rsp+40h] [rbp+8h] BYREF
  void *v5; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 48, (__int64)&v6);
  v2 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    v5 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IPlayToDeviceConnectionPriv>((CPlayToErrorToastHandler *)((char *)this + 56), &v5) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v5 + 32LL))(v5, &v4) >= 0 )
    {
      v2 = v4 != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v6);
  if ( v2 )
    CPlayToErrorToastHandler::_UnregisterEventHandler(this);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v6);
  return 0LL;
}
