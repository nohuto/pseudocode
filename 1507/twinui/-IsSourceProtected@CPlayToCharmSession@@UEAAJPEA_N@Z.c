/*
 * XREFs of ?IsSourceProtected@CPlayToCharmSession@@UEAAJPEA_N@Z @ 0x18047C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall CPlayToCharmSession::IsSourceProtected(CPlayToCharmSession *this, bool *a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 200, (__int64)&v6);
  if ( *((_QWORD *)this + 5) )
    *a2 = (*((_BYTE *)this + 104) & 8) != 0;
  else
    v4 = -2147024875;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v6);
  return v4;
}
