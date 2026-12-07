/*
 * XREFs of ?DestroyCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::DestroyCrossAdapterAllocation(VIDMM_GLOBAL *this, struct VIDMM_CROSSADAPTER_ALLOC *a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  __int64 v5; // rcx

  v3 = *((int *)a2 + 11);
  if ( __PAIR64__(v3, *((_DWORD *)a2 + 10)) )
  {
    v5 = *((int *)a2 + 10);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 65LL, (__int64)a2, v5, v3);
    WdLogGlobalForLineNumber = 217;
    JUMPOUT(0x1401231D7LL);
  }
  v4 = (void *)*((_QWORD *)a2 + 1);
  if ( v4 )
  {
    MmUnsecureVirtualMemory(v4);
  }
  operator delete(a2);
}
