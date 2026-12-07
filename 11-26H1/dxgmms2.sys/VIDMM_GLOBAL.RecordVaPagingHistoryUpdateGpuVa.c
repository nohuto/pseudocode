/*
 * XREFs of ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 * Callers:
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(
        VIDMM_GLOBAL *this,
        char a2,
        LARGE_INTEGER *a3,
        struct _VIDSCH_CONTEXT *a4,
        ULONG a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        unsigned __int64 a7)
{
  unsigned __int64 *v8; // rsi
  LARGE_INTEGER *v12; // rax

  v8 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v8, 0);
  v8[1] = (unsigned __int64)KeGetCurrentThread();
  v12 = operator new(48, (VIDMM_GLOBAL *)((char *)this + 41184), a2 != 0 ? 19 : 17, 0);
  if ( v12 )
  {
    *v12 = a3[2];
    v12[1] = a3[9];
    v12[3].LowPart = a5;
    v12[4].QuadPart = (LONGLONG)a6;
    v12[5].QuadPart = a7;
    v12[2].QuadPart = (LONGLONG)a4;
  }
  v8[1] = 0LL;
  ExReleasePushLockExclusiveEx(v8, 0);
  KeLeaveCriticalRegion();
}
