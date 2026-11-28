/*
 * XREFs of NtfsInitializeQuotaControlBlock @ 0x1401216A4
 * Callers:
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     NtfsMoveQuotaOwner @ 0x14011FA94 (NtfsMoveQuotaOwner.c)
 *     NtfsGetRemainingQuota @ 0x140120B68 (NtfsGetRemainingQuota.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsInitializeQuotaControlBlock(__int64 a1, int a2)
{
  struct _FAST_MUTEX *v4; // rsi
  _DWORD *v5; // r14
  _RTL_AVL_TABLE *v6; // r15
  PVOID inserted; // rdi
  struct _KEVENT *PoolWithTag; // rbx
  PVOID NodeOrParent; // [rsp+38h] [rbp-30h] BYREF
  BOOLEAN NewElement; // [rsp+80h] [rbp+18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp+20h] BYREF

  NewElement = 0;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v4 = (struct _FAST_MUTEX *)(a1 + 4624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  v5 = *(_DWORD **)(a1 + 4696);
  v5[1] = a2;
  v6 = (_RTL_AVL_TABLE *)(a1 + 4520);
  inserted = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a1 + 4520), v5, &NodeOrParent, &SearchResult);
  if ( !inserted )
  {
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x5166744Eu);
    PoolWithTag->Header.LockNV = 1;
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
