/*
 * XREFs of NtfsRepairVolumeBitmap
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 * Callees:
 *     NtfsAllocateBitmapRun
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun((_DWORD *)a1, *(_QWORD *)(a1 + 104), *a2, a3, 0);
}
