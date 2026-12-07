/*
 * XREFs of ?IsReadLockAlreadyHeldByCurrentThread@@YAHPEAU_NDIS_RW_LOCK@@@Z
 * Callers:
 *     ?ndisAcquireReadLockSharedRefCnt@@YAHPEAU_NDIS_RW_LOCK@@@Z
 *     ?ndisAcquireWriteLockSharedRefCnt@@YAHPEAU_NDIS_RW_LOCK@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsReadLockAlreadyHeldByCurrentThread(struct _NDIS_RW_LOCK *a1)
{
  __int64 v1; // r9
  __int64 i; // rax

  v1 = qword_140124908 + 520LL * KeGetPcr()->Prcb.Number;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v1 + 512); i = (unsigned int)(i + 1) )
  {
    if ( a1 == *(struct _NDIS_RW_LOCK **)(v1 + 8 * i) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
