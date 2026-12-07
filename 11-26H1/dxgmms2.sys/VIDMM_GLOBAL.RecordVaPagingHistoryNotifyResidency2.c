/*
 * XREFs of ?RecordVaPagingHistoryNotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryNotifyResidency2(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        struct VIDMM_GLOBAL_ALLOC *a3)
{
  LARGE_INTEGER *v6; // rax
  __int128 v7; // xmm0
  unsigned __int64 *v8[3]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v8,
    (VIDMM_GLOBAL *)((char *)this + 41160),
    1);
  v6 = operator new(72, (VIDMM_GLOBAL *)((char *)this + 41184), 0x17u, 0);
  if ( v6 )
  {
    *(_OWORD *)&v6->LowPart = *(_OWORD *)&a2->Transfer.hAllocation;
    *(_OWORD *)&v6[2].LowPart = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
    v7 = *(_OWORD *)&a2->Reserved.Reserved[8];
    v6[7].QuadPart = (LONGLONG)a3;
    *(_OWORD *)&v6[4].LowPart = v7;
    v6[6].LowPart = (*(_DWORD *)(*(_QWORD *)a3 + 60LL) >> 2) & 0x3F;
    v6[8] = *(LARGE_INTEGER *)(*((_QWORD *)a3 + 49) + 48LL);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v8);
}
