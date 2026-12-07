/*
 * XREFs of ?VidMmiSelectAllocationHeap@@YAPEAVVIDMM_HEAP_INTERFACE@@PEAVVIDMM_PROCESS@@PEBUVIDMM_GLOBAL_ALLOC@@K@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 * Callees:
 *     <none>
 */

struct VIDMM_HEAP_INTERFACE *__fastcall VidMmiSelectAllocationHeap(
        struct VIDMM_PROCESS *a1,
        const struct VIDMM_GLOBAL_ALLOC *a2,
        unsigned int a3)
{
  int v3; // r9d
  int v6; // ecx
  __int64 v7; // rax

  v3 = *((_DWORD *)a2 + 7);
  if ( (v3 & 4) != 0 )
  {
    return 0LL;
  }
  if ( (v3 & 0xA0) != 0 )
  {
    return (struct VIDMM_HEAP_INTERFACE *)*((_QWORD *)a1 + 6);
  }
  v6 = **((_DWORD **)a2 + 49);
  if ( (v6 & 0x30) != 0 )
  {
    return g_pExistingSysMemHeap;
  }
  if ( byte_14008C584
    || (*((_DWORD *)a1 + 38) & 0x80u) != 0
    || (v3 & 0x400) != 0
    || (v6 & 0x20008) != 0
    || (v3 & 0x10000) != 0
    || (v6 & 0x2000000) != 0 && (v3 & 0x10) == 0 )
  {
    v7 = *((_QWORD *)a1 + 7);
  }
  else
  {
    v7 = *((_QWORD *)a1 + 5);
  }
  return *(struct VIDMM_HEAP_INTERFACE **)(v7 + 8LL * a3);
}
