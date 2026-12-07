/*
 * XREFs of MiVadPureReserve
 * Callers:
 *     MiAdjacentVadResolvesPageTable
 *     MiCloneAncillaryVadInfo
 *     MiCommitPagefileBackedSection
 *     MiCommitPageTablesForVad
 *     MiCommitVadGetCharges
 *     MiComputeVadCharges
 *     MiDecommitInitializePacket
 *     MiDeleteEmptyPageTables
 *     MiInPagePageTable
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiProbeAndLockPrepare
 *     MiQueryVadForVaAttributes
 *     MiReserveUserMemoryInsertVad
 *     MiReturnPageTablePageCommitment
 *     MiReturnVadQuotaCharges
 *     MiSectionProtectGetCharges
 *     MiSelectDataMapAddress
 *     MiSetReadOnlyOnSectionView
 *     MiSplitPrivatePage
 *     NtLockVirtualMemory
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadPureReserve(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx

  v1 = *(_DWORD *)(a1 + 48);
  if ( (v1 & 0x80000) != 0 )
  {
    return (v1 & 0x1C) == 0 && (v1 & 0x400000) == 0;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x3E0) != 0x300 )
    {
      return 0LL;
    }
    v2 = **(_QWORD **)(a1 + 80);
    if ( *(_QWORD *)(v2 + 64) )
    {
      return 0LL;
    }
    return (*(_DWORD *)(v2 + 56) & 0x1000) != 0;
  }
}
