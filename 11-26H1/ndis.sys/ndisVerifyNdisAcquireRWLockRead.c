/*
 * XREFs of ?ndisVerifyNdisAcquireRWLockRead@@YAXPEAU_NDIS_RW_LOCK_EX@@PEAU_LOCK_STATE_EX@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementReadConcurrency@@YAXPEAUNDIS_VERIFY_RW_LOCK_EX@@@Z
 *     ?ndisGetRWLockVerifierContext@@YAPEAUNDIS_VERIFY_RW_LOCK_EX@@PEAU_NDIS_RW_LOCK_EX@@@Z
 *     ?ndisVerifyValidRWLockFlags@@YAXE@Z
 *     NdisAcquireRWLockRead
 */

void __fastcall ndisVerifyNdisAcquireRWLockRead(PNDIS_RW_LOCK_EX Lock, PLOCK_STATE_EX LockState, unsigned __int8 a3)
{
  struct NDIS_VERIFY_RW_LOCK_EX *RWLockVerifierContext; // rbp

  RWLockVerifierContext = ndisGetRWLockVerifierContext(Lock);
  ndisVerifyValidRWLockFlags(a3);
  NdisAcquireRWLockRead(Lock, LockState, a3);
  if ( RWLockVerifierContext )
  {
    _InterlockedIncrement64((volatile signed __int64 *)RWLockVerifierContext + 5);
    IncrementReadConcurrency(RWLockVerifierContext);
  }
}
