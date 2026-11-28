/*
 * XREFs of ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x18020F680
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x180228018 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfLocalReadyToRender(RTL_SRWLOCK *this)
{
  CImpressionData *Ptr; // rcx
  unsigned __int64 v3; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v6; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 25, &v7);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = (CImpressionData *)this[26].Ptr;
  v6 = SystemTimeAsFileTime;
  v3 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  this[32].Ptr = (PVOID)v3;
  if ( Ptr )
    CImpressionData::SetPerfLocalReadyToRender(Ptr, v3);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v7);
  return 0LL;
}
