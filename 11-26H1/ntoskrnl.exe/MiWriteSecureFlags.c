/*
 * XREFs of MiWriteSecureFlags
 * Callers:
 *     MiAddSecureEntry
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVad
 *     MiHandleInsertedImageVad
 *     MiInitializeDataVad
 *     MiInitializeHugeIoRanges
 *     MmAdjustSecuredVirtualMemorySize
 * Callees:
 *     <none>
 */

void __fastcall MiWriteSecureFlags(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
}
