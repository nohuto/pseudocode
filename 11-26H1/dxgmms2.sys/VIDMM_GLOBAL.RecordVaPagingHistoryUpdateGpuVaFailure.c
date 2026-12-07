/*
 * XREFs of ?RecordVaPagingHistoryUpdateGpuVaFailure@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@JI@Z
 * Callers:
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaFailure(
        VIDMM_GLOBAL *this,
        LARGE_INTEGER *a2,
        ULONG a3,
        LONG a4)
{
  unsigned __int64 *v5; // rdi
  LARGE_INTEGER *v9; // rax

  v5 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  v5[1] = (unsigned __int64)KeGetCurrentThread();
  v9 = operator new(16, (VIDMM_GLOBAL *)((char *)this + 41184), 0x14u, 0);
  if ( v9 )
  {
    *v9 = a2[2];
    v9[1].LowPart = a3;
    v9[1].HighPart = a4;
  }
  v5[1] = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
}
