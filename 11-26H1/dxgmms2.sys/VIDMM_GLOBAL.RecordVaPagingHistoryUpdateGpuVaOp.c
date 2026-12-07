/*
 * XREFs of ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 * Callers:
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
        VIDMM_GLOBAL *this,
        LARGE_INTEGER *a2,
        struct _VIDSCH_CONTEXT *a3,
        struct VIDMM_ALLOC *a4,
        struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *a5)
{
  unsigned __int64 *v6; // rdi
  LARGE_INTEGER *v10; // rax
  __int128 v11; // xmm1

  v6 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v6, 0);
  v6[1] = (unsigned __int64)KeGetCurrentThread();
  v10 = operator new(96, (VIDMM_GLOBAL *)((char *)this + 41184), 0x12u, 0);
  if ( v10 )
  {
    *v10 = a2[2];
    v10[1] = a2[9];
    v10[2].QuadPart = (LONGLONG)a3;
    *(_OWORD *)&v10[4].LowPart = *(_OWORD *)&a5->OperationType;
    *(_OWORD *)&v10[6].LowPart = *(_OWORD *)&a5->Copy.SizeInBytes;
    *(_OWORD *)&v10[8].LowPart = *(_OWORD *)(&a5->Copy + 1);
    v11 = *(_OWORD *)((char *)&a5->Copy + 40);
    v10[3].QuadPart = (LONGLONG)a4;
    *(_OWORD *)&v10[10].LowPart = v11;
  }
  v6[1] = 0LL;
  ExReleasePushLockExclusiveEx(v6, 0);
  KeLeaveCriticalRegion();
}
