/*
 * XREFs of ?RecordVaPagingHistoryNotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryNotifyResidency(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        struct VIDMM_GLOBAL_ALLOC *a3)
{
  unsigned __int64 *v4; // rdi
  LARGE_INTEGER *v7; // rax
  __int128 v8; // xmm1

  v4 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = operator new(56, (VIDMM_GLOBAL *)((char *)this + 41184), 0xAu, 0);
  if ( v7 )
  {
    *(_OWORD *)&v7->LowPart = *(_OWORD *)&a2->Transfer.hAllocation;
    v8 = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
    v7[5].QuadPart = (LONGLONG)a3;
    *(_OWORD *)&v7[2].LowPart = v8;
    v7[4].LowPart = (*(_DWORD *)(*(_QWORD *)a3 + 60LL) >> 2) & 0x3F;
    v7[6] = *(LARGE_INTEGER *)(*((_QWORD *)a3 + 49) + 48LL);
  }
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
}
