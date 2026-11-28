/*
 * XREFs of NtfsPinStream @ 0x1C00B848C
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     PinAttributeForRestart @ 0x1C00923C0 (PinAttributeForRestart.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsFreeBitmapRun @ 0x1C00B775C (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00FC35C (NtfsMapOrPinPageInBitmap.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsStartCorruptLog @ 0x1C010DDF0 (NtfsStartCorruptLog.c)
 *     NtfsScanMftBitmap @ 0x1C012BC38 (NtfsScanMftBitmap.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C016394C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsExtendBitmap @ 0x1C0164478 (NtfsExtendBitmap.c)
 *     NtfsCleanDirectory @ 0x1C018D318 (NtfsCleanDirectory.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

BOOLEAN __fastcall NtfsPinStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *Bcb, PVOID *Buffer)
{
  LARGE_INTEGER v8; // rcx
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+50h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0
    || (v8 = *(LARGE_INTEGER *)(a2 + 24), a3.QuadPart > v8.QuadPart)
    || a4 > v8.QuadPart - a3.QuadPart )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 328990, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x640005051ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328990);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328990LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
    FileOffset.QuadPart = a3.QuadPart - *(_QWORD *)(*(_QWORD *)(a2 + 176) + 1960LL);
  result = CcPinRead(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, a4, *(_DWORD *)(a1 + 8) & 1, Bcb, Buffer);
  if ( !result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 329016);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329016LL);
  }
  return result;
}
