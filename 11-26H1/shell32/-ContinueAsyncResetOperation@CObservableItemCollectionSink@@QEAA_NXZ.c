/*
 * XREFs of ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x180378120
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1802A4A4C (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801D0988 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

bool __fastcall CObservableItemCollectionSink::ContinueAsyncResetOperation(RTL_SRWLOCK *this)
{
  bool v2; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 12);
  v2 = BYTE4(this[13].Ptr) == 0;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v2;
}
