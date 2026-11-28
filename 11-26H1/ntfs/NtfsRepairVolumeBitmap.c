/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1400F19CC
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BBA64 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F1FCC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x140146AE0 (NtfsAllocateBitmapRun.c)
 */

__int64 __fastcall NtfsRepairVolumeBitmap(__int64 a1, _QWORD *a2, __int64 a3)
{
  return NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 104), *a2, a3, 0);
}
