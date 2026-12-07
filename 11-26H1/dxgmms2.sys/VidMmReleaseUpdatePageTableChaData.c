/*
 * XREFs of ?VidMmReleaseUpdatePageTableChaData@@YAXPEAVVIDMM_CPU_HOST_APERTURE@@PEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 * Callers:
 *     ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 *     ?FreeUpdatePageTableChaRange@VIDMM_MEMORY_SEGMENT@@UEAAXXZ
 *     FreePageTableResourcesFromSegment
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VidMmReleaseUpdatePageTableChaData(
        struct VIDMM_CPU_HOST_APERTURE *this,
        struct VIDMM_UPDATEPAGETABLE_CHA_DATA *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // r14
  void *v7; // rbp
  int v8; // r15d
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax

  v3 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    v6 = *((_QWORD *)a2 + 1);
    v7 = (void *)*((_QWORD *)a2 + 2);
    v8 = *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * *(unsigned int *)(v3 + 32));
    if ( v6 )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, void *))VirtualMemoryInterface + 6))(v6, v7);
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    VIDMM_CPU_HOST_APERTURE::ReleaseRange(this, (struct VIDMM_CPU_HOST_APERTURE_RANGE *)v3, a3);
    *((_DWORD *)this + 21) -= v8;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    *((_QWORD *)a2 + 2) = 0LL;
  }
}
