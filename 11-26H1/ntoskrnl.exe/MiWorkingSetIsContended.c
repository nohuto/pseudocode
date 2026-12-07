/*
 * XREFs of MiWorkingSetIsContended
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCommitEnclavePages
 *     MiCommitVadFillPageTables
 *     MiComputePageCommitment
 *     MiDecommitRemoveEnclaveAcquireLocks
 *     MiDispatchFault
 *     MiFillPoolCommitPageTable
 *     MiGetPageChain
 *     MiGetPageChainYield
 *     MiInsertViewOfPhysicalSection
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiMoveDirtyBitsToPfns
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiQueryAddressSpan
 *     MiQueryVaPhysicalContiguity
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSharePagesYield
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWalkPtesForWriteWatchState
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiWorkingSetIsContended(__int64 a1, int a2)
{
  __int64 *v2; // rcx
  __int64 v3; // r8
  _DWORD *MmInternal; // rcx
  unsigned int i; // ecx

  if ( (*(_DWORD *)(a1 + 184) & 0xFu) > 5 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v2 = &qword_140E37BC0;
  }
  else
  {
    v2 = (__int64 *)(a1 + 192);
  }
  v3 = *v2;
  if ( a2 )
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( (*(_DWORD *)(((unsigned __int64)i << 6) + v3) & 0x40000000) != 0 )
      {
        return 1LL;
      }
    }
    return 0LL;
  }
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    LODWORD(MmInternal) = MmInternal[81];
  }
  return (*(_DWORD *)(((unsigned __int64)(unsigned int)MmInternal << 6) + v3) & 0x40000000) != 0;
}
