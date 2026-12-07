/*
 * XREFs of MmProbeAndLockPagesEx
 * Callers:
 *     AlpcpInitializeCompletionList
 *     CcLockSystemCacheBuffer
 *     CmpLockKeyBodyIntoMemory
 *     ExInitializeLeapSecondData
 *     ExLockUserBuffer
 *     IopAllocateAndLockMdl
 *     IopProbeAndLockPages
 *     IopProbeAndLockPages_0
 *     IopProbeAndLockPages_1
 *     IopProbeAndLockPages_2
 *     IopProbeAndLockPages_3
 *     IopReadFile
 *     IopSetFileObjectIosbRange
 *     IopXxxControlFile
 *     KeSwappablePageReference
 *     KiOpPatchCode
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryQuotaInformationFile
 *     NtStartProfile
 *     PopReadPagesFromHiberFile
 *     PspCreateSecureThread
 *     PspIumAllocatePartitionState
 *     VmProbeAndLockPages
 *     VslCallEnclave
 *     VslFinalizeSecureImageHash
 *     VslObtainHotPatchUndoTable
 *     VslpLockMdlForTransfer
 *     VslpLockPagesForTransfer
 *     VslValidateDynamicCodePages
 * Callees:
 *     MiProbeAndLockPages
 */

NTSTATUS MmProbeAndLockPagesEx(PMDL MemoryDescriptorList, MM_PROBE_AND_LOCK_FLAGS ProbeFlags)
{
  unsigned __int64 v2; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[1] = 0LL;
  if ( ProbeFlags.EntireField >= 8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v2 = ProbeFlags.EntireField & 6;
  if ( v2 > 4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v2 == 4 )
  {
    ProbeFlags.EntireField = ProbeFlags.EntireField & 0xFFFFFFFFFFFFFFF9uLL | 2;
  }
  v4[0] = ProbeFlags.EntireField;
  return MiProbeAndLockPages((__int64)MemoryDescriptorList, v4);
}
