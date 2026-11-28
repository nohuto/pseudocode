/*
 * XREFs of ?get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@Z @ 0x180480320
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18047F0B4 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToTarget::get_Capabilities(
        RTL_SRWLOCK *this,
        struct Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView **a2)
{
  int DeviceInformationWithLock; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 5, &v6);
  if ( LOBYTE(this[6].Ptr)
    || (DeviceInformationWithLock = CPlayToTarget::_GetDeviceInformationWithLock((HSTRING *)&this[-5]),
        DeviceInformationWithLock >= 0) )
  {
    DeviceInformationWithLock = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView **))this[-5].Ptr)(
                                  this - 5,
                                  &GUID_35939dd5_7bbd_4146_ac82_e56302cddf9d,
                                  a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v6);
  return (unsigned int)DeviceInformationWithLock;
}
