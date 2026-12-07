/*
 * XREFs of CmObliterateRMTxArray
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 * Callees:
 *     CmpCleanupTransactionState
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

_QWORD ***__fastcall CmObliterateRMTxArray(__int64 a1)
{
  __int64 v2; // rax
  __int64 *v3; // rcx
  __int64 **v4; // rdx
  __int64 *v5; // rdx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  _QWORD ***result; // rax
  _QWORD **v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-8h]

  v10 = (__int64 *)&v9;
  v9 = &v9;
  LOCK_TRANSACTION_LIST();
  v2 = CmpLazyCommitListHead;
  if ( (__int64 *)CmpLazyCommitListHead != &CmpLazyCommitListHead )
  {
    do
    {
      v3 = *(__int64 **)v2;
      if ( *(_QWORD *)(v2 + 32) == a1 )
      {
        if ( v3[1] != v2
          || (v4 = *(__int64 ***)(v2 + 8), *v4 != (__int64 *)v2)
          || (*v4 = v3, v3[1] = (__int64)v4, v5 = v10, (_QWORD ***)*v10 != &v9) )
        {
LABEL_13:
          __fastfail(3u);
        }
        *(_QWORD *)(v2 + 8) = v10;
        *(_QWORD *)v2 = &v9;
        *v5 = v2;
        v10 = (__int64 *)v2;
      }
      v2 = (__int64)v3;
    }
    while ( v3 != &CmpLazyCommitListHead );
  }
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  while ( 1 )
  {
    v6 = v9;
    if ( v9[1] != &v9 )
    {
      goto LABEL_13;
    }
    v7 = (__int64)*v9;
    if ( (_QWORD **)(*v9)[1] != v9 )
    {
      goto LABEL_13;
    }
    v9 = (_QWORD **)*v9;
    *(_QWORD *)(v7 + 8) = &v9;
    result = &v9;
    if ( v6 == &v9 )
    {
      return result;
    }
    CmpCleanupTransactionState(a1, v6 - 4, 8, 0);
  }
}
