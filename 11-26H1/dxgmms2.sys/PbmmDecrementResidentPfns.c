/*
 * XREFs of ?PbmmDecrementResidentPfns@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SEGMENT@@W4PBMM_PAGE_SIZE@@2I@Z
 * Callers:
 *     ?PbmmFreeResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@_N@Z
 *     EvictOnePage
 * Callees:
 *     ?PbmmIsPreferredSegment@@YA_NUVIDMM_SEGMENT_PREFERENCES@@I@Z
 *     ?VidMmPbmmSubtractResidentBytesCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@II@Z
 */

void __fastcall PbmmDecrementResidentPfns(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  __int64 v6; // rdi
  __int64 v7; // r11

  *(_DWORD *)(a1 + 68) -= a5;
  *(_QWORD *)(a2 + 32) -= a5;
  v6 = a4;
  --*(_QWORD *)(a2 + 8LL * a4 + 176);
  *(_QWORD *)(a2 + 8 * (a4 + 16LL * a3) + 560) -= a5;
  if ( !PbmmIsPreferredSegment(*(_QWORD *)(a1 + 88), (*(_DWORD *)(a2 + 2864) & 0x1F) + 1) )
  {
    *(_DWORD *)(a1 + 80) -= a5;
    --*(_QWORD *)(v7 + 8 * v6 + 432);
  }
  VidMmPbmmSubtractResidentBytesCB(
    **(struct VIDMM_PHYSICAL_ADAPTER ***)(v7 + 8),
    *(struct VIDMM_PHYSICAL_ALLOC **)(a1 + 48),
    *(_DWORD *)(v7 + 2864) & 0x1F,
    a5);
}
