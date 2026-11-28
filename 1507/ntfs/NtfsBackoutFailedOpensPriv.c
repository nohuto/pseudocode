/*
 * XREFs of NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0014330 (NtfsDecrementCleanupCounts.c)
 *     TxfCheckForFloaterDelete @ 0x1C00DBC08 (TxfCheckForFloaterDelete.c)
 *     NtfsDeleteCcb @ 0x1C00DBE24 (NtfsDeleteCcb.c)
 */

__int64 __fastcall NtfsBackoutFailedOpensPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  BOOL v15; // eax
  __int64 result; // rax
  __int64 v17; // rax

  v9 = *(_QWORD *)(*a5 + 72);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v10 = *a5;
  if ( *(_QWORD *)(*a5 + 72) )
  {
    v11 = *(_QWORD **)(v10 + 64);
    v12 = v10 + 56;
    v13 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || *v11 != v12 )
      __fastfail(3u);
    *v11 = v13;
    *(_QWORD *)(v13 + 8) = v11;
    *(_QWORD *)(*a5 + 72) = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  IoRemoveShareAccess((PFILE_OBJECT)a2, (PSHARE_ACCESS)(a4 + 212));
  TxfCheckForFloaterDelete(*(_QWORD *)(a2 + 40), (_QWORD *)a4, *a5);
  v14 = *a5;
  v15 = *(int *)(*a5 + 4) < 0 && (*(_DWORD *)(v14 + 8) & 2) == 0;
  NtfsDecrementCleanupCounts(v14, (unsigned __int16 *)a4, v9, *(_DWORD *)(a2 + 80) & 8, v15);
  if ( *(_QWORD *)(*a5 + 80) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL), 1u);
    v17 = *(_QWORD *)(*a5 + 80);
    if ( *(_DWORD *)(v17 + 36) )
    {
      --*(_DWORD *)(*(_QWORD *)(v17 + 8) + 12LL);
    }
    else
    {
      if ( v9 )
        --*(_DWORD *)(v9 + 32);
      --*(_WORD *)(*(_QWORD *)(a3 + 296) + 144LL);
      --*(_DWORD *)(*(_QWORD *)(a4 + 512) + 36LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL));
    *(_DWORD *)(*(_QWORD *)(*a5 + 80) + 4LL) |= 8u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
  }
  NtfsDecrementCloseCounts(a1, a4, v9, (*(_BYTE *)(a3 + 4) & 4) != 0, *(_WORD *)(a2 + 75) == 0, 1, 0LL);
  result = NtfsDeleteCcb(a3, a5);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  return result;
}
