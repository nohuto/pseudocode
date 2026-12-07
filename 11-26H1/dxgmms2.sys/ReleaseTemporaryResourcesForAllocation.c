/*
 * XREFs of ReleaseTemporaryResourcesForAllocation
 * Callers:
 *     FlushTemporaryResources
 *     FlushTemporaryResourcesForAllocation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?VidMmFlushPendingGpuAccess@@YAXPEBUVIDMM_SEGMENT_BASE@@PEAUVIDMM_GLOBAL_ALLOC@@_K2@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall ReleaseTemporaryResourcesForAllocation(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r13
  struct VIDMM_GLOBAL_ALLOC *v6; // r15
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdi
  unsigned __int64 LogicalAddress; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  _BYTE v16[16]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 56);
  v6 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( *a3 || a3[1] )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 27LL, (__int64)v6, a1, 0LL);
    WdLogGlobalForLineNumber = 217;
    JUMPOUT(0x1400B70D8LL);
  }
  VIDMM_GLOBAL::WaitForAllPagingEngines(*(VIDMM_GLOBAL **)(a1 + 56), *(struct VIDMM_GLOBAL_ALLOC **)a2);
  v8 = a3 + 6;
  v9 = a3[6];
  if ( *(_QWORD **)(v9 + 8) != a3 + 6 || (v10 = (_QWORD *)a3[7], (_QWORD *)*v10 != v8) )
  {
    __fastfail(3u);
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  *v8 = 0LL;
  a3[7] = 0LL;
  VIDMM_GLOBAL::FlushScratchGpuVaRanges((VIDMM_GLOBAL *)v4, *(unsigned __int16 *)(a1 + 72));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct VIDMM_GLOBAL_ALLOC *)((char *)v6 + 136), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
  VidMmFlushPendingGpuAccess(
    (const struct VIDMM_SEGMENT_BASE *)((*(_QWORD *)(a1 + 1904) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 1904) != 0LL)),
    *(struct VIDMM_GLOBAL_ALLOC **)a2,
    a3[3],
    a3[4]);
  if ( *(_BYTE *)(v4 + 40098) && (a3[5] & 1) == 0 )
  {
    v11 = a3[2];
    v12 = a3[4] >> 12;
    LogicalAddress = VidMmiGetLogicalAddress(*(void **)(*(_QWORD *)a2 + 368LL), a3[3]);
    LODWORD(v15) = 3;
    LOBYTE(v14) = 0;
    SysMmUnmapPagesFromIommu(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 224LL), LogicalAddress, v11, v12, v14, v15, a2);
  }
  if ( (a3[5] & 2) != 0 )
  {
    LOBYTE(v14) = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(**((_QWORD **)v6 + 29) + 24LL))(
      *((_QWORD *)v6 + 29),
      *((_QWORD *)v6 + 30),
      a3[3],
      a3[4],
      v14);
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v16);
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(a2 + 64) & 0xFFFFFFBF | (a2 + 104 != *(_QWORD *)(a2 + 104) ? 0x40 : 0);
  --*(_DWORD *)(a1 + 1840);
  operator delete(a3);
}
