/*
 * XREFs of ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_GLOBAL::UncommitGlobalBackingStore(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        char a3,
        __int64 a4)
{
  int **v4; // rsi
  __int64 v5; // rbp
  __int64 v9; // rdx
  int v10; // ecx

  v4 = (int **)((char *)a2 + 392);
  v5 = *(_QWORD *)a2;
  if ( (*((_DWORD *)a2 + 7) & 0x400) == 0 && (**v4 & 0x20008) == 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace();
      WdLogGlobalForLineNumber = 29612;
    }
    goto LABEL_5;
  }
  v10 = **v4;
  if ( (v10 & 0x20000000) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace();
      WdLogGlobalForLineNumber = 29580;
    }
  }
  else if ( (v10 & 0x20000) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace();
      WdLogGlobalForLineNumber = 29584;
    }
  }
  else if ( (v10 & 8) != 0 && g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace();
    WdLogGlobalForLineNumber = 29588;
  }
  if ( (**v4 & 0x4000000) == 0 )
  {
LABEL_5:
    if ( *((_DWORD *)a2 + 62) )
    {
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  if ( *((_DWORD *)a2 + 62) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace();
      WdLogGlobalForLineNumber = 29600;
    }
    goto LABEL_5;
  }
LABEL_6:
  v9 = *((_QWORD *)a2 + 30);
  if ( v9 )
  {
    LOBYTE(a4) = a3;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)a2 + 29) + 136LL))(
      *((_QWORD *)a2 + 29),
      v9,
      *((_QWORD *)a2 + 28),
      a4);
    *((_QWORD *)a2 + 30) = 0LL;
    *((_QWORD *)a2 + 28) = 0LL;
  }
LABEL_8:
  _InterlockedAdd64(
    (volatile signed __int64 *)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v5 + 60) >> 2) & 0x3F))
                              + 1712LL),
    -*(_QWORD *)(v5 + 16));
  *((_DWORD *)a2 + 8) &= ~0x20u;
}
