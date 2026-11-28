/*
 * XREFs of WPP_SF_ @ 0x1C0024644
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F340 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C001B170 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsPagingFileIo @ 0x1C0024B44 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003592C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D0560 (NtfsFindPrefixHashEntry.c)
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0183BE0 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C01A77F0 (NtfsFsdShutdown.c)
 *     DriverEntry @ 0x1C01EC048 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
