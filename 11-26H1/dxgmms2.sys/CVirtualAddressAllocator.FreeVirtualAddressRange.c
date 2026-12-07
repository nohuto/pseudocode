/*
 * XREFs of ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 * Callers:
 *     ?CreateVidMmDirtyBitplane@VIDMM_DIRTY_BITPLANE@@SAJPEAVVIDMM_GLOBAL@@PEAVDXGK_DIRTY_BITPLANE@@_KPEAPEAV1@@Z
 *     ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     ?VidMmReserveGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_PAGING_QUEUE@@PEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CompareVadByStartAddressAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 */

__int64 __fastcall CVirtualAddressAllocator::FreeVirtualAddressRange(struct _KTHREAD **this, _RTL_BALANCED_NODE *a2)
{
  char v2; // r14
  unsigned int v5; // ebp
  struct _RTL_BALANCED_NODE *v6; // rbx
  int started; // eax
  _RTL_BALANCED_NODE *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v5 = -1073741811;
  if ( this[9] != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 8));
    v2 = 1;
  }
  v6 = (struct _RTL_BALANCED_NODE *)this[7];
  v9 = a2;
  if ( !v6 )
  {
    goto LABEL_14;
  }
  while ( 1 )
  {
    started = CompareVadByStartAddressAvl(&v9, v6);
    if ( started >= 0 )
    {
      break;
    }
    v6 = v6->Children[0];
LABEL_6:
    if ( !v6 )
    {
      goto LABEL_7;
    }
  }
  if ( started > 0 )
  {
    v6 = v6->Children[1];
    goto LABEL_6;
  }
LABEL_7:
  if ( v6 )
  {
    CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(
      (CVirtualAddressAllocator *)this,
      (struct VIDMM_VAD *)v6);
    v5 = 0;
    goto LABEL_9;
  }
LABEL_14:
  WdLogSingleEntry2(3LL, (__int64)this, (__int64)a2);
  WdLogGlobalForLineNumber = 2627;
LABEL_9:
  if ( v2 )
  {
    this[9] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 8, 0);
    KeLeaveCriticalRegion();
  }
  return v5;
}
