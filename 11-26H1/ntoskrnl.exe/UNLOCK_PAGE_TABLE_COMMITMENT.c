/*
 * XREFs of UNLOCK_PAGE_TABLE_COMMITMENT
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateNewSubAllocatedRegion
 *     MiCommitExistingVad
 *     MiCommitPageTableRangesForVad
 *     MiCommitVadGetCharges
 *     MiDeleteEmptyPageTables
 *     MiFreeToSubAllocatedRegion
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiPerformVadSplitting
 *     MiSectionProtectGetCharges
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MmAssignProcessToJob
 *     MmInitializeProcessAddressSpace
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall UNLOCK_PAGE_TABLE_COMMITMENT(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rdi
  _QWORD *result; // rax

  v3 = a2 + 608;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 608), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 608));
  }
  result = (_QWORD *)KeAbPostRelease(v3);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
