/*
 * XREFs of ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18020CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x180213068 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedZeroInputResponseIfAvailable(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct IStream **a3)
{
  unsigned int v4; // ebx
  CConnectedSearchShellService *v7; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 576, (__int64)&v10);
  if ( *((_QWORD *)this + 78)
    && CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)this + 73) <= 0
    && CConnectedSearchShellService::_AreQueryParamsSameAsCache(v7, a2, *((struct INamedPropertyStore **)this + 77), 0) )
  {
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IStream **))this + 78))(
           *((_QWORD *)this + 78),
           &GUID_0000000c_0000_0000_c000_000000000046,
           a3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v10);
  return v4;
}
