/*
 * XREFs of CmpTransSearchAddLightWeightTrans
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpBindHiveToTrans
 *     CmpTransAllocateTrans
 *     CmpTransReferenceTransaction
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 *     ObfDereferenceObject
 */

__int64 __fastcall CmpTransSearchAddLightWeightTrans(__int64 a1, __int64 a2, int a3, char **a4)
{
  unsigned int v8; // edi
  int v9; // ebp
  char *v10; // rax
  char *Trans; // rax
  char *v13; // rsi
  __int64 v14; // rdi
  char **v15; // rax

  v8 = CmpTransReferenceTransaction(a1);
  if ( (v8 & 0x80000000) != 0 )
  {
    return v8;
  }
  v9 = 0;
  v10 = *(char **)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 16);
  if ( v10 )
  {
    *a4 = v10;
    v8 = 0;
    goto LABEL_4;
  }
  if ( !a3 )
  {
    v8 = -1072103422;
    goto LABEL_4;
  }
  Trans = CmpTransAllocateTrans(a1, 0LL, 0LL, a2);
  v13 = Trans;
  if ( !Trans )
  {
    v8 = -1073741670;
LABEL_4:
    if ( a1 )
    {
      ObfDereferenceObject((PVOID)(a1 & 0xFFFFFFFFFFFFFFFEuLL));
    }
    if ( !v9 )
    {
      return v8;
    }
LABEL_19:
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    return v8;
  }
  v14 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 16),
          (signed __int64)Trans,
          0LL);
  if ( v14 )
  {
    v9 = 1;
    LOCK_TRANSACTION_LIST();
    v8 = CmpBindHiveToTrans(a2, v14) ? -1072103421 : -1072103423;
    ExFreePoolWithTag(v13, 'rTMC');
    goto LABEL_4;
  }
  LOCK_TRANSACTION_LIST();
  if ( (*((_DWORD *)v13 + 12) & 7) != 0 )
  {
    v8 = -1072103422;
    goto LABEL_19;
  }
  *((_DWORD *)v13 + 12) = 128;
  v15 = (char **)qword_140EFA3E8;
  if ( *(__int64 **)qword_140EFA3E8 != &CmpLightTransactionList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v13 = &CmpLightTransactionList;
  *((_QWORD *)v13 + 1) = v15;
  *v15 = v13;
  qword_140EFA3E8 = (__int64)v13;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  v8 = 0;
  *a4 = v13;
  return v8;
}
