/*
 * XREFs of ?RecordVaPagingHistoryMapGpuVa@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_PAGING_QUEUE@@_K@Z
 * Callers:
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryMapGpuVa(
        VIDMM_GLOBAL *this,
        LARGE_INTEGER *a2,
        struct VIDMM_MAPPED_VA_RANGE *a3,
        struct VIDMM_PAGING_QUEUE *a4,
        unsigned __int64 a5)
{
  unsigned __int64 *v6; // rdi
  LARGE_INTEGER *v10; // rax
  LARGE_INTEGER *v11; // rdx
  LARGE_INTEGER *v12; // rax

  v6 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v6, 0);
  v6[1] = (unsigned __int64)KeGetCurrentThread();
  v10 = operator new(80, (VIDMM_GLOBAL *)((char *)this + 41184), 0xEu, 0);
  v11 = v10;
  if ( v10 )
  {
    *v10 = a2[2];
    v10[1] = a2[9];
    v10[3].QuadPart = a5;
    v10[2].QuadPart = (LONGLONG)a4;
    v10[4] = *(LARGE_INTEGER *)((char *)a3 + 104);
    v10[5] = *(LARGE_INTEGER *)((char *)a3 + 112);
    v10[6] = *(LARGE_INTEGER *)((char *)a3 + 64);
    v10[7].LowPart = *((_DWORD *)a3 + 18) & 0xF;
    v10[8] = *(LARGE_INTEGER *)((char *)a3 + 80);
    v10[9].QuadPart = 0LL;
    if ( (*((_DWORD *)a3 + 18) & 0xF) == 1 )
    {
      v12 = *(LARGE_INTEGER **)(*((_QWORD *)a3 + 8) + 16LL);
      if ( v12 )
      {
        v11[9] = v12[4];
      }
    }
  }
  v6[1] = 0LL;
  ExReleasePushLockExclusiveEx(v6, 0);
  KeLeaveCriticalRegion();
}
