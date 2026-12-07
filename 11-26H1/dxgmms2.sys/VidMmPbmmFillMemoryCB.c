/*
 * XREFs of ?VidMmPbmmFillMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KI@Z
 * Callers:
 *     ?PbmmMakePageResident@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@@Z
 * Callees:
 *     ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 */

void __fastcall VidMmPbmmFillMemoryCB(
        struct VIDMM_PHYSICAL_ADAPTER *a1,
        struct VIDMM_GLOBAL_ALLOC **a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  struct VIDMM_GLOBAL_ALLOC *v6; // r11
  ADAPTER_RENDER **v7; // rbx
  __int64 v8; // rcx
  const struct VIDMM_SEGMENT_BASE *v9; // r10
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  __int128 v13; // [rsp+60h] [rbp-18h]

  v6 = *a2;
  if ( (*((_DWORD *)*a2 + 6) & 4) == 0 && (*((_DWORD *)v6 + 7) & 8) == 0 )
  {
    v7 = (ADAPTER_RENDER **)*((_QWORD *)a1 + 7);
    v8 = *(_QWORD *)(*((_QWORD *)a1 + 221) + 8LL * a5);
    v9 = (const struct VIDMM_SEGMENT_BASE *)((v8 + 8) & -(__int64)(v8 != 0));
    if ( *((_DWORD *)v9 + 25) != 3 )
    {
      v10[0] = 0LL;
      v10[1] = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      if ( g_Feature_IntelligentCarveout )
      {
        v10[0] = a6 << 12;
        v11 = (v8 + 8) & -(__int64)(v8 != 0);
      }
      VIDMM_GLOBAL::FillAllocation(
        v7,
        v6,
        (unsigned __int64)a3 << 12,
        (unsigned __int64)a4 << 12,
        0,
        v9,
        a6 << 12,
        (const struct VIDMM_TRANSFER_PARAMETER *)v10);
    }
  }
}
