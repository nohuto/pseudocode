/*
 * XREFs of UNLOCK_ADDRESS_SPACE_UNORDERED
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiBeginProcessClean
 *     MiCoalescePlaceholderAllocations
 *     MiDataVadErrorCleanup
 *     MiDeleteEmptyPageTables
 *     MiDeleteFinalPageTables
 *     MiDeletePartialVad
 *     MiFinishVadDeletion
 *     MiFreeVirtualMemory
 *     MiHandleInsertedDataVad
 *     MiHandleInsertedImageVad
 *     MiInitializeVadBitMap
 *     MiInitializeVadCellBitMap
 *     MiInsertProcessVads
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiPrepareVadDelete
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiResizeAweBitMap
 *     MiUnlockVadRange
 *     MmCleanProcessAddressSpace
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall UNLOCK_ADDRESS_SPACE_UNORDERED(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *result; // rax

  v2 = a2 + 600;
  *(_DWORD *)(a1 + 1448) &= ~1u;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 600), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 600));
  }
  result = (_QWORD *)KeAbPostRelease(v2);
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
