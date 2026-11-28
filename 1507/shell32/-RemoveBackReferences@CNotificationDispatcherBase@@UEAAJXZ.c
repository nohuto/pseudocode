/*
 * XREFs of ?RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ @ 0x18050E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

__int64 __fastcall CNotificationDispatcherBase::RemoveBackReferences(RTL_SRWLOCK *this)
{
  HWND Ptr; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*((void (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 5))(this + 1);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 3, &SRWLock);
  Ptr = (HWND)this[2].Ptr;
  this[2].Ptr = 0LL;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( Ptr )
    DestroyWindow(Ptr);
  return 0LL;
}
