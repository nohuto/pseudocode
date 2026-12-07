/*
 * XREFs of ?RecordVaPagingHistoryReserveGpuVa@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1@Z
 * Callers:
 *     ?VidMmReserveGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_PAGING_QUEUE@@PEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryReserveGpuVa(
        VIDMM_GLOBAL *this,
        LARGE_INTEGER *a2,
        LARGE_INTEGER a3,
        LARGE_INTEGER a4)
{
  unsigned __int64 *v5; // rdi
  LARGE_INTEGER *v9; // rax

  v5 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  v5[1] = (unsigned __int64)KeGetCurrentThread();
  v9 = operator new(32, (VIDMM_GLOBAL *)((char *)this + 41184), 0x10u, 0);
  if ( v9 )
  {
    *v9 = a2[2];
    v9[1] = a2[9];
    v9[2] = a3;
    v9[3] = a4;
  }
  v5[1] = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
}
