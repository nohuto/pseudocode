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
  __int64 *v3; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // r8
  __int64 v6; // rtt

  v1 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(*(_QWORD *)(v1 + 1664)
            + 24LL
            * (((101027 * (*(_DWORD *)(a1 + 16) ^ (*(_DWORD *)(a1 + 16) >> 9))) ^ ((unsigned int)(101027
                                                                                                * (*(_DWORD *)(a1 + 16) ^ (*(_DWORD *)(a1 + 16) >> 9))) >> 9)) & (*(_DWORD *)(v1 + 1672) - 1))
            + 8) = 0LL;
  v2 = 101027 * (*(_DWORD *)(a1 + 16) ^ (*(_DWORD *)(a1 + 16) >> 9));
  v3 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 1664LL)
                 + 24LL * ((v2 ^ (v2 >> 9)) & (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 1672LL) - 1)));
  _m_prefetchw(v3);
  v4 = *v3;
  v5 = *v3 - 16;
  if ( (unsigned __int64)*v3 >> 4 <= 1 )
  {
    v5 = 0LL;
  }
  if ( (v4 & 2) != 0 || (v6 = *v3, v6 != _InterlockedCompareExchange64(v3, v5, v4)) )
  {
    ExfReleasePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  CmpDereferenceHive((char *)v1);
}
