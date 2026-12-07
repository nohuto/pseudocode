/*
 * XREFs of ?RecordVaPagingHistorySetPageDirectory@VIDMM_GLOBAL@@QEAAXPEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 * Callers:
 *     ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistorySetPageDirectory(
        VIDMM_GLOBAL *this,
        LARGE_INTEGER *a2,
        const struct _DXGKARG_SETROOTPAGETABLE *a3,
        LARGE_INTEGER a4)
{
  unsigned __int64 *v5; // rsi
  LARGE_INTEGER *v9; // rax
  __int128 v10; // xmm1
  LARGE_INTEGER v11; // rcx
  LARGE_INTEGER v12; // rcx

  v5 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  v5[1] = (unsigned __int64)KeGetCurrentThread();
  v9 = operator new(56, (VIDMM_GLOBAL *)((char *)this + 41184), 9u, 0);
  if ( v9 )
  {
    *(_OWORD *)&v9->LowPart = *(_OWORD *)&a3->hContext;
    v10 = *(_OWORD *)&a3->Address.SegmentOffset;
    v9[6] = a4;
    *(_OWORD *)&v9[2].LowPart = v10;
    if ( a2 )
    {
      v11 = a2[2];
    }
    else
    {
      v11.QuadPart = 0LL;
    }
    v9[4] = v11;
    if ( a2 )
    {
      v12 = a2[9];
    }
    else
    {
      v12.QuadPart = 0LL;
    }
    v9[5] = v12;
  }
  v5[1] = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
}
