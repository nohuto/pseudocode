/*
 * XREFs of ?PbmmDestroySegment@@YAXPEAUPBMM_SEGMENT@@@Z
 * Callers:
 *     ?PbmmCreateSegment@@YAJPEAUPBMM_ALLOCATOR@@PEBUPBMM_SEGMENT_DESC@@IPEAPEAUPBMM_SEGMENT@@@Z
 *     ?PbmmDestroyAllocator@@YAXPEAUPBMM_ALLOCATOR@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     DestroyVidMemSegment
 */

void __fastcall PbmmDestroySegment(struct PBMM_SEGMENT *a1)
{
  if ( (*((_DWORD *)a1 + 716) & 0x1F) != 0 )
  {
    DestroyVidMemSegment(a1);
  }
  else
  {
    operator delete(a1);
  }
}
