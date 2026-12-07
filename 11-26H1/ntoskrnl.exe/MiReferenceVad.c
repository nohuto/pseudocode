/*
 * XREFs of MiReferenceVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiCoalescePlaceholderAllocations
 *     MiCommitInitialVadMetadataBits
 *     MiDeleteInsertedCloneVads
 *     MiHandleInsertedDataVad
 *     MiHandleInsertedImageVad
 *     MiHotPatchProcess
 *     MiInitializeZeroFaultPacket
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiObtainReferencedSecureVad
 *     MiPreparePlaceholderVadReplacement
 *     MiReserveUserMemoryFinishVad
 *     MiUserFault
 *     MmCleanProcessAddressSpace
 * Callees:
 *     <none>
 */

void __fastcall MiReferenceVad(ULONG_PTR BugCheckParameter2)
{
  if ( !_InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 36)) )
  {
    KeBugCheckEx(0x1Au, 0x41203uLL, BugCheckParameter2, 0LL, 0LL);
  }
}
