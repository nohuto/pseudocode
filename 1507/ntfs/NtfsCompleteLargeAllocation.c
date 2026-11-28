/*
 * XREFs of NtfsCompleteLargeAllocation @ 0x1C01044C0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIoCallSelf @ 0x1C0049C30 (NtfsIoCallSelf.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01045EC (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01B498C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsCompleteLargeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  void *v10; // r15
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 FileInformation; // [rsp+40h] [rbp+8h] BYREF

  NtfsCheckpointCurrentTransaction(a1);
  v10 = *(void **)(a1 + 384);
  *(_QWORD *)(a1 + 384) = 0LL;
  NtfsReleaseAllResources(a1);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v11 = *(_QWORD *)(a2 + 184);
  FileInformation = *(_QWORD *)(a2 + 88);
  v12 = IoSetInformation(*(PFILE_OBJECT *)(v11 + 48), FileAllocationInformation, 8u, &FileInformation);
  v13 = v12;
  if ( (_BYTE)NtfsStatusDebugFlags && v12 )
    NtfsStatusTraceAndDebugInternal(a1, v12, 673037);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v13 < 0 )
  {
    NtfsIoCallSelf(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), 18, 0);
    NtfsIoCallSelf(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), 2, 0);
    TxfRestoreIsoSnapshots(v10);
  }
  else
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), 0LL, 5);
    TxfCleanupIsoSnapshots(v10, v14);
    v15 = a5;
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( a3 )
      {
        ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
        v16 = *(_QWORD *)(a3 + 208);
        *(_DWORD *)(a3 + 4) &= ~1u;
        if ( (*(_BYTE *)(v16 + 65) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) &= ~0x20u;
      }
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFD);
    }
    if ( (a6 & 4) != 0 )
      *(_DWORD *)(v15 + 4) |= 0x40000u;
    NtfsReleaseFcb(a1, *(_QWORD *)(a4 + 168));
  }
  return (unsigned int)v13;
}
