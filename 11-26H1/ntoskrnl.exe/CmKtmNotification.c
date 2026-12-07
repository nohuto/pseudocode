/*
 * XREFs of CmKtmNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmLogTmRmAction
 *     CmpAccountForLogReservation
 *     CmpCleanupTransactionState
 *     CmpInitializeThreadInfo
 *     CmpIsCmRm
 *     CmpQueryNameString
 *     CmpRecoverEnlistment
 *     CmpTransMgrCommit
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     EtwGetKernelTraceTimestamp
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_HIVE_LOAD
 *     LOCK_TRANSACTION_LIST
 *     RtlFreeAnsiString
 *     TmCommitComplete
 *     TmDereferenceEnlistmentKey
 *     TmPrepareComplete
 *     TmReadOnlyEnlistment
 *     TmReferenceEnlistmentKey
 *     TmRollbackComplete
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmKtmNotification(
        PKENLISTMENT EnlistmentObject,
        char *RMContext,
        PVOID TransactionContext,
        int TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  char v7; // r12
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  __int64 v17; // rcx
  char v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r8d
  unsigned int v23; // r15d
  __int64 v24; // rcx
  NTSTATUS OnlyEnlistment; // eax
  NTSTATUS v27; // eax
  char v28; // [rsp+40h] [rbp-71h] BYREF
  char v29; // [rsp+41h] [rbp-70h]
  PVOID Key; // [rsp+48h] [rbp-69h] BYREF
  int v31; // [rsp+50h] [rbp-61h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-49h]
  __int128 v34; // [rsp+70h] [rbp-41h] BYREF
  __int64 v35; // [rsp+80h] [rbp-31h]
  __int128 v36; // [rsp+88h] [rbp-29h] BYREF
  _OWORD v37[2]; // [rsp+98h] [rbp-19h] BYREF

  v7 = 0;
  v35 = 0LL;
  Key = 0LL;
  v28 = 0;
  v34 = 0LL;
  v31 = 0;
  v36 = 0LL;
  UnicodeString = 0LL;
  memset(v37, 0, sizeof(v37));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v34);
  if ( !CmpIsCmRm(RMContext) )
  {
    v12 = -1073741811;
    goto LABEL_35;
  }
  if ( (*((_DWORD *)RMContext + 26) & 8) != 0 )
  {
    goto LABEL_56;
  }
  if ( TransactionNotification == 256 )
  {
    v27 = CmpRecoverEnlistment(RMContext, v11, Argument);
    goto LABEL_75;
  }
  if ( (TransactionNotification & 0xE) == 0 )
  {
LABEL_56:
    v12 = 0;
    goto LABEL_35;
  }
  v12 = TmReferenceEnlistmentKey(EnlistmentObject, &Key);
  if ( v12 )
  {
    goto LABEL_35;
  }
  LOCK_TRANSACTION_LIST();
  v13 = *((_DWORD *)Key + 12);
  if ( (v13 & 8) != 0 )
  {
    switch ( TransactionNotification )
    {
      case 2:
        *((_DWORD *)Key + 12) = v13 | 1;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        v27 = TmPrepareComplete(EnlistmentObject, 0LL);
        break;
      case 4:
        *((_DWORD *)Key + 12) = v13 | 4;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        TmCommitComplete(EnlistmentObject, 0LL);
        goto LABEL_35;
      case 8:
        *((_DWORD *)Key + 12) = v13 | 2;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        v27 = TmRollbackComplete(EnlistmentObject, 0LL);
        break;
      default:
LABEL_35:
        CmCleanupThreadInfo((_KAFFINITY_EX **)&v34);
        return (unsigned int)v12;
    }
LABEL_75:
    v12 = v27;
    goto LABEL_35;
  }
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  v17 = qword_140E09B30;
  if ( CmRmSystem != RMContext )
  {
    v17 = *((_QWORD *)RMContext + 10);
  }
  if ( CmpTraceTxrRoutine && CmpQueryNameString(*(void **)(v17 + 1544), &UnicodeString) >= 0 )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v37, 0x20000u);
    v36 = *(_OWORD *)((char *)Key + 88);
  }
  if ( (struct _KTHREAD *)CmpLoadHiveLockOwner == KeGetCurrentThread() )
  {
    v18 = 0;
  }
  else
  {
    LOCK_HIVE_LOAD(v17, v14, v15, v16);
    v18 = 1;
  }
  if ( CmpIsCmRm(RMContext) )
  {
    v29 = 1;
    Handle = 0LL;
    switch ( TransactionNotification )
    {
      case 2:
        v21 = CmpTransMgrPrepare((__int64)RMContext, (__int64)Key, &v31, &v28);
        v22 = 4;
        break;
      case 4:
        v21 = CmpTransMgrCommit(v20, (__int64)Key, &v31);
        v22 = 16;
        break;
      case 8:
        v21 = CmpTransMgrRollback((__int64)Key, &v31);
        v22 = 8;
        break;
      default:
        v12 = -1073741811;
        v23 = -1073741811;
        goto LABEL_22;
    }
    v12 = v21;
    v23 = v21;
    if ( v21 < 0 && TransactionNotification != 4 )
    {
LABEL_21:
      if ( TransactionNotification != 8 )
      {
        goto LABEL_22;
      }
LABEL_40:
      if ( *((_QWORD *)Key + 9) )
      {
        Handle = (HANDLE)*((_QWORD *)Key + 10);
      }
      if ( (*((_DWORD *)Key + 12) & 0x20) != 0 && (int)CmpAccountForLogReservation((__int64)RMContext, v19, 0) >= 0 )
      {
        *((_DWORD *)Key + 12) &= ~0x20u;
      }
      if ( v12 >= 0 || TransactionNotification != 4 )
      {
        v12 = CmpTransMgrRollback((__int64)Key, &v31);
        CmpCleanupTransactionState((__int64)RMContext, Key, TransactionNotification, v29);
      }
LABEL_23:
      TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
      if ( v18 )
      {
        UNLOCK_HIVE_LOAD();
      }
      if ( v7 != 1 )
      {
        goto LABEL_26;
      }
      switch ( TransactionNotification )
      {
        case 2:
          if ( v28 == 1 )
          {
            OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
          }
          else
          {
            OnlyEnlistment = TmPrepareComplete(EnlistmentObject, 0LL);
          }
          break;
        case 4:
          TmCommitComplete(EnlistmentObject, 0LL);
          goto LABEL_26;
        case 8:
          OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
          break;
        default:
LABEL_26:
          if ( Handle )
          {
            ZwClose(Handle);
          }
          if ( TransactionNotification == 2 )
          {
            LOBYTE(v24) = 31;
          }
          else if ( TransactionNotification == 4 )
          {
            LOBYTE(v24) = 30;
          }
          else
          {
            LOBYTE(v24) = 0;
            if ( TransactionNotification == 8 )
            {
              LOBYTE(v24) = 32;
            }
          }
          if ( !CmpTraceTxrRoutine || !(_BYTE)v24 )
          {
            goto LABEL_33;
          }
          if ( UnicodeString.Buffer )
          {
            guard_dispatch_icall_no_overrides(v24, v37, &v36, v23, v31, &UnicodeString);
LABEL_33:
            if ( UnicodeString.Buffer )
            {
              RtlFreeAnsiString(&UnicodeString);
            }
            goto LABEL_35;
          }
          goto LABEL_35;
      }
      v12 = OnlyEnlistment;
      goto LABEL_26;
    }
    if ( *((PVOID *)Key + 2) == (char *)Key + 16 || v21 < 0 )
    {
      v29 = 0;
LABEL_20:
      v7 = 1;
      if ( TransactionNotification == 4 )
      {
        goto LABEL_40;
      }
      goto LABEL_21;
    }
    v12 = CmLogTmRmAction((__int64)RMContext, (__int64)Key, v22);
    if ( TransactionNotification != 2 )
    {
      v12 = 0;
      goto LABEL_20;
    }
    v7 = 1;
LABEL_22:
    if ( v28 != 1 )
    {
      goto LABEL_23;
    }
    goto LABEL_40;
  }
  if ( v18 )
  {
    UNLOCK_HIVE_LOAD();
  }
  TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  return 3221225485LL;
}
