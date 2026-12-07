/*
 * XREFs of ?RecordVaPagingHistoryVirtualFill@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@KPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryVirtualFill(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        ULONG a3,
        struct VIDMM_GLOBAL_ALLOC *a4)
{
  unsigned __int64 *v5; // rdi
  LARGE_INTEGER *v9; // rax
  LARGE_INTEGER *v10; // rcx
  LARGE_INTEGER v11; // rax

  v5 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  v5[1] = (unsigned __int64)KeGetCurrentThread();
  v9 = operator new(64, (VIDMM_GLOBAL *)((char *)this + 41184), 6u, 0);
  v10 = v9;
  if ( v9 )
  {
    *(_OWORD *)&v9->LowPart = *(_OWORD *)&a2->Transfer.hAllocation;
    *(_OWORD *)&v9[2].LowPart = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
    v9[4] = a2->Transfer.Source.SegmentAddress;
    v9[5].LowPart = a3;
    v9[6].QuadPart = (LONGLONG)a4;
    if ( a4 )
    {
      v11 = *(LARGE_INTEGER *)(*((_QWORD *)a4 + 49) + 48LL);
    }
    else
    {
      v11.QuadPart = 0LL;
    }
    v10[7] = v11;
  }
  v5[1] = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
}
