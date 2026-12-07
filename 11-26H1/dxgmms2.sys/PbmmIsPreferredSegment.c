/*
 * XREFs of ?PbmmIsPreferredSegment@@YA_NUVIDMM_SEGMENT_PREFERENCES@@I@Z
 * Callers:
 *     ?PbmmAdjustSegmentStatisticsForMerge@@YAXPEAUPBMM_SEGMENT@@PEBUPBMM_PAGE@@W4PBMM_PAGE_SIZE@@2@Z
 *     ?PbmmAdjustSegmentStatisticsForSplit@@YAXPEAUPBMM_SEGMENT@@PEBUPBMM_PAGE@@@Z
 *     ?PbmmDecrementResidentPfns@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SEGMENT@@W4PBMM_PAGE_SIZE@@2I@Z
 *     ?PbmmIncrementResidentPfns@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SEGMENT@@W4PBMM_PAGE_SIZE@@2I@Z
 * Callees:
 *     <none>
 */

bool __fastcall PbmmIsPreferredSegment(unsigned int a1, int a2)
{
  return (a1 & 0x1F) == 0 && (a1 & 0x7C0) == 0 || a2 == (a1 & 0x1F) || a2 == ((a1 >> 6) & 0x1F);
}
