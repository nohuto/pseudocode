/*
 * XREFs of ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 * Callers:
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     FlushTemporaryResources_0
 *     FlushTemporaryResourcesForAllocation_0
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FlushPendingGPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_RESET_BACKING_STORE_REASON@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmReleaseTemporaryResourcesForLegacyAllocation(
        struct VIDMM_PHYSICAL_ADAPTER_LEGACY *a1,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        char a3)
{
  VIDMM_GLOBAL *v4; // r14
  __int64 v6; // rbp
  _QWORD *v8; // rax
  VIDMM_SEGMENT *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // r8
  bool v12; // zf
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (VIDMM_GLOBAL *)*((_QWORD *)a1 + 7);
  v6 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v8 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v8[3] = *((_QWORD *)a2 + 29);
    v8[4] = *((int *)a2 + 61);
    v8[5] = *((unsigned int *)a2 + 60);
    WdLogGlobalForLineNumber = 8255;
  }
  if ( *((_QWORD *)a2 + 23) || *((_QWORD *)a2 + 24) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 27LL, v6, (__int64)a1, 0LL);
    WdLogGlobalForLineNumber = 217;
    JUMPOUT(0x1400BB68ALL);
  }
  VIDMM_GLOBAL::WaitForAllPagingEngines(v4, (struct VIDMM_GLOBAL_ALLOC *)v6);
  v9 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 31);
  if ( (*((_DWORD *)v9 + 16) & 0x1000) != 0 )
  {
    VIDMM_GLOBAL::FlushScratchGpuVaRanges(v4, *((unsigned __int16 *)a1 + 36));
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)(v6 + 136), 1);
  if ( !g_Feature_IntelligentCarveout )
  {
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  }
  VIDMM_SEGMENT::FlushPendingGPUAccess(v9, a2);
  if ( (*((_DWORD *)a2 + 56) & 2) != 0 )
  {
    (*(void (__fastcall **)(VIDMM_SEGMENT *, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *))(*(_QWORD *)v9 + 88LL))(
      v9,
      a2,
      (char *)a2 + 184);
    LOBYTE(v10) = 1;
    LOBYTE(v11) = a3;
    (*(void (__fastcall **)(VIDMM_SEGMENT *, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, __int64))(*(_QWORD *)v9 + 72LL))(
      v9,
      a2,
      v11,
      v10);
  }
  (*(void (__fastcall **)(VIDMM_SEGMENT *, char *))(*(_QWORD *)v9 + 56LL))(v9, (char *)a2 + 184);
  v12 = !g_Feature_IntelligentCarveout;
  *((_QWORD *)a2 + 29) = 0LL;
  *((_QWORD *)a2 + 31) = 0LL;
  if ( !v12 )
  {
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  }
  if ( a3 )
  {
    VIDMM_GLOBAL::ResetBackingStore((__int64)v4, (const struct VIDMM_GLOBAL_ALLOC *)v6);
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v13);
  *((_DWORD *)a2 + 16) &= ~0x40u;
  --*((_DWORD *)a1 + 460);
}
