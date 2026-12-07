/*
 * XREFs of NtfsInitializeQuotaControlBlock
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsFixupQuota
 *     NtfsGetRemainingQuota
 *     NtfsMoveQuotaOwner
 *     NtfsRepairPerFileQuota
 *     TxfDoModifySecurityWork
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsInitializeQuotaControlBlock(__int64 a1, int a2)
{
  _FAST_MUTEX *v4; // rsi
  _DWORD *v5; // r14
  RTL_AVL_TABLE *v6; // r15
  PVOID inserted; // rdi
  _KEVENT *PoolWithTag; // rbx
  PVOID NodeOrParent; // [rsp+38h] [rbp-30h] BYREF
  BOOLEAN NewElement; // [rsp+80h] [rbp+18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp+20h] BYREF

  NewElement = 0;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v4 = (_FAST_MUTEX *)(a1 + 4624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  v5 = *(_DWORD **)(a1 + 4696);
  v5[1] = a2;
  v6 = (RTL_AVL_TABLE *)(a1 + 4520);
  inserted = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a1 + 4520), v5, &NodeOrParent, &SearchResult);
  if ( !inserted )
  {
    PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 'QftN');
    PoolWithTag->Header.Lock = 1;
    PoolWithTag->Header.WaitListHead.Flink = 0LL;
    LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
    inserted = RtlInsertElementGenericTableFullAvl(v6, v5, 0x68u, &NewElement, NodeOrParent, SearchResult);
    *((_QWORD *)inserted + 5) = PoolWithTag;
  }
  _InterlockedIncrement((volatile signed __int32 *)inserted + 3);
  KeReleaseGuardedMutex(v4);
  return inserted;
}
