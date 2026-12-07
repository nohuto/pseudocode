/*
 * XREFs of UNLOCK_ADDRESS_SPACE_SHARED
 * Callers:
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiAllocateUserPhysicalPagesCleanup
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCommitInitialVadMetadataBits
 *     MiCopyOnWriteCheckConditions
 *     MiCreateLargePageEvent
 *     MiDeleteVadLargePageEvent
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiHotPatchProcess
 *     MiLockUnlockVmCleanup
 *     MiMapAllImageScpPages
 *     MiUnlockVadRange
 *     MmAccessFault
 *     MmCheckForSafeExecution
 *     MmCleanProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall UNLOCK_ADDRESS_SPACE_SHARED(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *result; // rax

  v2 = a2 + 600;
  *(_DWORD *)(a1 + 1448) &= ~2u;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 600), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a2 + 600);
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
