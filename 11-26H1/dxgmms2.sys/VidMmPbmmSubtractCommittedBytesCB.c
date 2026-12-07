/*
 * XREFs of ?VidMmPbmmSubtractCommittedBytesCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@II@Z
 * Callers:
 *     ?PbmmDecrementCommittedPfns@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SEGMENT@@W4PBMM_PAGE_SIZE@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall VidMmPbmmSubtractCommittedBytesCB(
        struct VIDMM_PHYSICAL_ADAPTER *a1,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v4; // eax
  unsigned __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax

  v4 = *((_DWORD *)a1 + 25);
  v5 = (unsigned __int64)a4 << 12;
  if ( _bittest(&v4, a3) )
  {
    v6 = *(_QWORD *)a2;
    if ( g_Feature_IntelligentCarveout )
    {
      *(_QWORD *)(**(_QWORD **)(v6 + 352) + 72LL) -= v5;
    }
    else
    {
      *(_QWORD *)(**(_QWORD **)(v6 + 344) + 56LL) -= v5;
    }
  }
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 221) + 8LL * a3);
  v8 = v7 + 88;
  if ( !v7 )
  {
    v8 = 80LL;
  }
  *(_QWORD *)v8 -= v5;
}
