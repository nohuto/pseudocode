/*
 * XREFs of ?StartProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x18050E730
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

void __fastcall CNotificationDispatcherBase::StartProcessingNotifications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 2, &SRWLock);
  v2 = SRWLock;
  LOBYTE(this[3].Ptr) = 1;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
