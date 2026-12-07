/*
 * XREFs of MmProbeAndLockPages
 * Callers:
 *     CcMdlRead
 *     DifMmProbeAndLockPagesWrapper
 *     FsRtlKernelFsControlFile
 *     SmProcessStatsRequest
 *     SmRecordDecompressionFailureDumpPayload
 *     WbMakeUserDataPagesKernelWritable
 * Callees:
 *     MiProbeAndLockPages
 *     RtlRaiseStatus
 */

void __stdcall MmProbeAndLockPages(PMDL MemoryDescriptorList, KPROCESSOR_MODE AccessMode, LOCK_OPERATION Operation)
{
  NTSTATUS v3; // eax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  *(_QWORD *)&v4 = (2LL * (Operation != IoReadAccess)) | (AccessMode != 0);
  v3 = MiProbeAndLockPages((__int64)MemoryDescriptorList, &v4);
  if ( v3 < 0 )
  {
    RtlRaiseStatus(v3);
  }
}
