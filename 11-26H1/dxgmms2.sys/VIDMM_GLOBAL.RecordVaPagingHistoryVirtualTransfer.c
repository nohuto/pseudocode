/*
 * XREFs of ?RecordVaPagingHistoryVirtualTransfer@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryVirtualTransfer(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        struct VIDMM_GLOBAL_ALLOC *a3)
{
  unsigned __int64 *v4; // rbp
  LARGE_INTEGER *v7; // rax
  LARGE_INTEGER *v8; // rcx
  __int128 v9; // xmm1
  LARGE_INTEGER v10; // rax

  v4 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = operator new(88, (VIDMM_GLOBAL *)((char *)this + 41184), 7u, 0);
  v8 = v7;
  if ( v7 )
  {
    *(_OWORD *)&v7->LowPart = *(_OWORD *)&a2->Transfer.hAllocation;
    *(_OWORD *)&v7[2].LowPart = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
    *(_OWORD *)&v7[4].LowPart = *(_OWORD *)&a2->Reserved.Reserved[8];
    v9 = *(_OWORD *)&a2->Reserved.Reserved[12];
    v7[9].QuadPart = (LONGLONG)a3;
    *(_OWORD *)&v7[6].LowPart = v9;
    if ( a3 )
    {
      v10 = *(LARGE_INTEGER *)(*((_QWORD *)a3 + 49) + 48LL);
    }
    else
    {
      v10.QuadPart = 0LL;
    }
    v8[10] = v10;
    v8[8].LowPart = (*(_DWORD *)(*(_QWORD *)a3 + 60LL) >> 2) & 0x3F;
  }
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
}
