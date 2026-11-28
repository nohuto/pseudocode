/*
 * XREFs of ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803A6D60
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803A9C74 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

bool __fastcall CObservableItemCollectionSink::ContinueAsyncResetOperation(RTL_SRWLOCK *this)
{
  bool v2; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 11, &SRWLock);
  v2 = BYTE4(this[12].Ptr) == 0;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v2;
}
