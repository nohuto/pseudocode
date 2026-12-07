/*
 * XREFs of MiIsRetryIoStatus
 * Callers:
 *     MiFaultGetFileExtents
 *     MiFlushSubsection
 *     MiLogFailedDriverLoad
 *     MiReadImageHeaders
 *     MiReadPagefilePage
 *     MiStoreFaultComplete
 *     MiWaitForInPageComplete
 *     MiWriteComplete
 *     MiZeroPageWrite
 * Callees:
 *     FsRtlIsTotalDeviceFailure
 */

_BOOL8 __fastcall MiIsRetryIoStatus(NTSTATUS a1, unsigned __int64 a2)
{
  return a1 == STATUS_INSUFFICIENT_RESOURCES
      || a1 == STATUS_NO_MEMORY
      || a1 == STATUS_WORKING_SET_QUOTA
      || a2 > 0x1000 && !FsRtlIsTotalDeviceFailure(a1);
}
