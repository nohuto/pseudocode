/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x1C00F43FC
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  NTSTATUS v7; // [rsp+60h] [rbp+18h] BYREF

  if ( !NtfsAcquirePagingResourceExclusive(a1, a2, *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1114701);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1114701LL);
  }
  if ( !*(_BYTE *)(a2 + 444) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x10) == 0
      || (v4 = *(_QWORD *)(a2 + 168), (v5 = *(_QWORD *)(v4 + 296)) != 0) && *(_QWORD *)(v5 + 24)
      || (v6 = *(_DWORD *)(v4 + 4), (v6 & 0x20100) != 0)
      || (v6 & 0x20000000) == 0 && ((v6 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v4)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a2 + 16));
      v7 = NtfsFlushUserStream(a1, a2, 0LL, 0, 1);
      if ( v7 == -1073741245 || *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) == -1073741245 )
      {
        v7 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &v7);
    }
  }
  NtfsReleasePagingResourcePriv(v4, a2);
}
