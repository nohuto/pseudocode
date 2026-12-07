/*
 * XREFs of ?VidMmPbmmDiscardMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_K@Z
 * Callers:
 *     ?PbmmEvictPage@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@_N@Z
 * Callees:
 *     ?DiscardAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1G1@Z
 */

void __fastcall VidMmPbmmDiscardMemoryCB(
        struct VIDMM_PHYSICAL_ADAPTER *a1,
        struct VIDMM_GLOBAL_ALLOC **a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  struct VIDMM_GLOBAL_ALLOC *v6; // r11
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax

  v6 = *a2;
  if ( (*((_DWORD *)*a2 + 6) & 4) == 0 && (*((_DWORD *)v6 + 7) & 8) == 0 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)a1 + 221) + 8LL * a5);
    v9 = v8 + 108;
    if ( !v8 )
    {
      v9 = 100LL;
    }
    if ( *(_DWORD *)v9 != 3 )
    {
      v10 = v8 + 72;
      if ( !v8 )
      {
        v10 = 64LL;
      }
      VIDMM_GLOBAL::DiscardAllocation(
        *((VIDMM_GLOBAL **)a1 + 7),
        v6,
        (unsigned __int64)a3 << 12,
        (unsigned __int64)a4 << 12,
        *(_WORD *)v10,
        a6 << 12);
    }
  }
}
