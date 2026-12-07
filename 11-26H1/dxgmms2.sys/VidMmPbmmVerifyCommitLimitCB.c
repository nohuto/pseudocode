/*
 * XREFs of ?VidMmPbmmVerifyCommitLimitCB@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@PEBUVIDMM_PHYSICAL_ALLOC@@II@Z
 * Callers:
 *     ?PbmmAllocateOneSysMemPage@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SYSMEM_SEGMENT@@W4PBMM_PAGE_SIZE@@IPEAPEAUPBMM_PAGE@@@Z
 *     ?PbmmAllocateOneVidMemPage@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_VIDMEM_SEGMENT@@W4PBMM_REGIONTYPE@@W4PBMM_PAGE_SIZE@@44IPEAPEAUPBMM_PAGE@@@Z
 * Callees:
 *     <none>
 */

char __fastcall VidMmPbmmVerifyCommitLimitCB(
        const struct VIDMM_PHYSICAL_ADAPTER *a1,
        const struct VIDMM_PHYSICAL_ALLOC *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r10
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rsi
  _QWORD *v10; // rsi
  __int64 v11; // rbp
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // rbp
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v21; // rax

  v4 = (unsigned __int64)a4 << 12;
  v5 = *(_QWORD *)(*((_QWORD *)a1 + 221) + 8LL * a3);
  v6 = (v5 + 8) & -(__int64)(v5 != 0);
  v7 = *(_QWORD *)(v6 + 0x50);
  if ( v7 + v4 > *(_QWORD *)(v6 + 0x48) || v7 + v4 < v7 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v21 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
      v21[3] = v6;
      v21[4] = v4;
      v21[5] = *(_QWORD *)(v6 + 80);
      v21[6] = *(_QWORD *)(v6 + 72);
      WdLogGlobalForLineNumber = 3635;
    }
    return 0;
  }
  v8 = *((_DWORD *)a1 + 25);
  if ( !_bittest(&v8, a3) )
  {
    return 1;
  }
  v9 = *(_QWORD *)a2;
  if ( !g_Feature_IntelligentCarveout )
  {
    v15 = *(_QWORD **)(v9 + 344);
    v16 = *v15;
    v17 = *(_QWORD *)(*v15 + 56LL);
    v18 = v17 + v4;
    if ( v17 + v4 > v15[2] || v18 < v17 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v18);
        v19[3] = v6;
        v19[4] = v4;
        v19[5] = *(_QWORD *)(v16 + 56);
        v19[6] = v15[2];
        WdLogGlobalForLineNumber = 3674;
      }
      return 0;
    }
    return 1;
  }
  v10 = *(_QWORD **)(v9 + 352);
  v11 = *v10;
  v12 = *(_QWORD *)(*v10 + 72LL);
  v13 = v12 + v4;
  if ( v12 + v4 <= v10[2] && v13 >= v12 )
  {
    return 1;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
    v14[3] = v6;
    v14[4] = v4;
    v14[5] = *(_QWORD *)(v11 + 72);
    v14[6] = v10[2];
    WdLogGlobalForLineNumber = 3657;
  }
  return 0;
}
