/*
 * XREFs of CmpUnlockDeletedHashEntryByKcb
 * Callers:
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDiscardKcb
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     CmpDereferenceHive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockDeletedHashEntryByKcb(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // edx
  struct _LIST_ENTRY *v3; // rbx
  signed __int64 Flink; // rax
  signed __int64 v5; // r8
  struct _LIST_ENTRY *v6; // rtt

  v1 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(*(_QWORD *)(v1 + 1664)
            + 24LL
            * (((101027 * (*(_DWORD *)(a1 + 16) ^ (*(_DWORD *)(a1 + 16) >> 9))) ^ ((unsigned int)(101027
                                                                                                * (*(_DWORD *)(a1 + 16) ^ (*(_DWORD *)(a1 + 16) >> 9))) >> 9)) & (*(_DWORD *)(v1 + 1672) - 1))
            + 8) = 0LL;
  v2 = 101027 * (*(_DWORD *)(a1 + 16) ^ (*(_DWORD *)(a1 + 16) >> 9));
  v3 = (struct _LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 1664LL)
                            + 24LL * ((v2 ^ (v2 >> 9)) & (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 1672LL) - 1)));
  _m_prefetchw(v3);
  Flink = (signed __int64)v3->Flink;
  v5 = (signed __int64)&v3->Flink[-1];
  if ( (unsigned __int64)v3->Flink >> 4 <= 1 )
  {
    v5 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v6 = v3->Flink,
        v6 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v3, v5, Flink)) )
  {
    ExfReleasePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  CmpDereferenceHive((char *)v1);
}
