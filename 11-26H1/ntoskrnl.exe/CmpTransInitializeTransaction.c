/*
 * XREFs of CmpTransInitializeTransaction
 * Callers:
 *     CmpTransSearchAddTrans
 * Callees:
 *     CmpAccountForLogReservation
 *     CmpStartRMLogs
 *     CmpTransDereferenceTransaction
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddTrans
 *     CmTmCreateEnlistment
 *     ExfUnblockPushLock
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmpTransInitializeTransaction(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebp
  int started; // edi
  __int64 v6; // rbx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  signed __int32 v10[8]; // [rsp+0h] [rbp-48h] BYREF
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF
  char *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  v2 = *(_QWORD *)(a1 + 56);
  v3 = 64;
  if ( !v2 )
  {
    v6 = 0LL;
    goto LABEL_11;
  }
  if ( *(PVOID *)(a1 + 64) == CmRmSystem )
  {
    goto LABEL_22;
  }
  if ( !CmRmSystem )
  {
    return (unsigned int)-1072103419;
  }
  started = CmpTransSearchAddTrans(v2, 0LL, (__int64)CmRmSystem, (_EX_RUNDOWN_REF *)qword_140E09B30, 1, &v12);
  if ( started >= 0 )
  {
LABEL_22:
    v6 = *(_QWORD *)(a1 + 56);
    started = CmpTransReferenceTransaction(v6);
    if ( started >= 0 )
    {
      started = CmpStartRMLogs(*(_QWORD *)(a1 + 64));
      if ( started < 0
        || (started = CmTmCreateEnlistment(
                        (HANDLE *)(a1 + 80),
                        *(_KRESOURCEMANAGER **)(*(_QWORD *)(a1 + 64) + 56LL),
                        (_KTRANSACTION *)(*(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFFEuLL),
                        (void *)a1),
            started < 0) )
      {
LABEL_17:
        if ( v6 )
        {
          CmpTransDereferenceTransaction(v6);
        }
        return (unsigned int)started;
      }
      v7 = *(void **)(a1 + 80);
      Object = 0LL;
      ObReferenceObjectByHandle(v7, 0, 0LL, 0, &Object, 0LL);
      v8 = *(_QWORD *)(a1 + 64);
      *(_QWORD *)(a1 + 72) = Object;
      if ( (int)CmpAccountForLogReservation(v8, v9, 1) >= 0 )
      {
        v3 = 96;
      }
LABEL_11:
      LOCK_TRANSACTION_LIST();
      if ( (*(_DWORD *)(a1 + 48) & 6) == 0 )
      {
        *(_DWORD *)(a1 + 48) = v3;
        --CmpTransactionInitializingCount;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        _InterlockedOr(v10, 0);
        if ( CmpTransactionInitializingEvent )
        {
          ExfUnblockPushLock((__int64)&CmpTransactionInitializingEvent, 0LL);
        }
        return 0;
      }
      started = -1072103422;
      ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
      KeLeaveCriticalRegion();
      goto LABEL_17;
    }
  }
  return (unsigned int)started;
}
