/*
 * XREFs of CmpTransSearchAddTrans
 * Callers:
 *     CmpQueryKeySecurity
 *     CmpTransInitializeTransaction
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTransSearchAddTransFromRm
 *     CmQueryKey
 * Callees:
 *     CmpBindHiveToTrans
 *     CmpSearchForTrans
 *     CmpTransAllocateTrans
 *     CmpTransDereferenceTransaction
 *     CmpTransInitializeTransaction
 *     CmpTransReferenceTransaction
 *     ExAcquireRundownProtection_0
 *     ExBlockOnAddressPushLock
 *     ExFreePoolWithTag
 *     ExfUnblockPushLock
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpTransSearchAddTrans(__int64 a1, void *a2, __int64 a3, _EX_RUNDOWN_REF *a4, int a5, char **a6)
{
  int v10; // edi
  int v11; // edi
  char *Trans; // rsi
  int v13; // r15d
  int v14; // ebp
  char *v15; // rax
  char *v16; // rdx
  char **v18; // rax
  __int64 v19; // rax
  char **v20; // rdx
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN v22; // al
  signed __int32 v23[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF

  if ( a1 )
  {
    v10 = CmpTransReferenceTransaction(a1);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
  }
  v11 = a5;
  Trans = 0LL;
  v13 = 0;
  v14 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      LOCK_TRANSACTION_LIST();
      v15 = CmpSearchForTrans(a3, a1, a2);
      if ( v15 )
      {
        break;
      }
      if ( !v11 )
      {
        goto LABEL_22;
      }
LABEL_8:
      if ( Trans )
      {
        if ( *(_QWORD *)(a3 + 80) )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v22 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a3 + 80) + 1640LL));
          v13 = v22;
          if ( !v22 )
          {
            v10 = -1073741431;
            goto LABEL_35;
          }
        }
        v18 = *(char ***)(a3 + 24);
        if ( *v18 == (char *)(a3 + 16) )
        {
          *(_QWORD *)Trans = a3 + 16;
          *((_QWORD *)Trans + 1) = v18;
          *v18 = Trans;
          *(_QWORD *)(a3 + 24) = Trans;
          ++CmpTransactionInitializingCount;
          ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
          KeLeaveCriticalRegion();
          v10 = CmpTransInitializeTransaction((__int64)Trans);
          if ( v10 >= 0 )
          {
            v14 = 0;
            v16 = Trans;
            goto LABEL_11;
          }
          LOCK_TRANSACTION_LIST();
          v19 = *(_QWORD *)Trans;
          if ( *(char **)(*(_QWORD *)Trans + 8LL) == Trans )
          {
            v20 = (char **)*((_QWORD *)Trans + 1);
            if ( *v20 == Trans )
            {
              *v20 = (char *)v19;
              *(_QWORD *)(v19 + 8) = v20;
              --CmpTransactionInitializingCount;
              ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
              KeLeaveCriticalRegion();
              v14 = 0;
              _InterlockedOr(v23, 0);
              if ( CmpTransactionInitializingEvent )
              {
                ExfUnblockPushLock((__int64)&CmpTransactionInitializingEvent, 0LL);
              }
LABEL_35:
              ExFreePoolWithTag(Trans, 'rTMC');
LABEL_12:
              if ( v13 )
              {
                ExReleaseRundownProtection_0(a4 + 205);
                KeLeaveCriticalRegion();
              }
              if ( v14 )
              {
                goto LABEL_15;
              }
              goto LABEL_16;
            }
          }
        }
        __fastfail(3u);
      }
      if ( v15 )
      {
        CmpBindHiveToTrans((__int64)a4, (__int64)v15);
LABEL_11:
        v10 = 0;
        *a6 = v16;
        goto LABEL_12;
      }
      ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
      KeLeaveCriticalRegion();
      Trans = CmpTransAllocateTrans(a1, (__int128 *)a2, a3, (__int64)a4);
      if ( !Trans )
      {
        v10 = -1073741670;
        goto LABEL_16;
      }
    }
    if ( a1 && (*((_DWORD *)v15 + 12) & 7) != 0 )
    {
      break;
    }
    if ( (*((_DWORD *)v15 + 12) & 8) == 0 )
    {
      goto LABEL_8;
    }
    if ( !v11 )
    {
      break;
    }
    LODWORD(v24) = CmpTransactionInitializingCount;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    ExBlockOnAddressPushLock(&CmpTransactionInitializingEvent, &CmpTransactionInitializingCount, &v24, 4LL, 0LL);
  }
LABEL_22:
  v10 = -1072103422;
  if ( Trans )
  {
    goto LABEL_35;
  }
LABEL_15:
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
LABEL_16:
  if ( a1 )
  {
    CmpTransDereferenceTransaction(a1);
  }
  return (unsigned int)v10;
}
