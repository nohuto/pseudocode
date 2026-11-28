/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C01A36DC
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01A3C38 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01A41C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 64), *a2, a3, 0);
}
