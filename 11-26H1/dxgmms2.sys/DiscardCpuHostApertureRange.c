/*
 * XREFs of DiscardCpuHostApertureRange
 * Callers:
 *     ?DiscardCpuHostApertureRange@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAVVIDMM_CPU_HOST_APERTURE@@PEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     OfferCpuHostApertureRanges
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?VidMmDecrementRotateCount@@YAXPEAUVIDMM_GLOBAL_ALLOC@@I@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     __security_check_cookie
 *     McTemplateK0ppqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall DiscardCpuHostApertureRange(__int64 a1, VIDMM_CPU_HOST_APERTURE *a2, __int64 a3)
{
  __int64 *v3; // r12
  __int64 v5; // r13
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // [rsp+28h] [rbp-41h]
  __int64 v15; // [rsp+30h] [rbp-39h]
  _BYTE v16[16]; // [rsp+40h] [rbp-29h] BYREF
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-19h] BYREF

  v3 = *(__int64 **)(a3 + 16);
  v5 = *(_QWORD *)(a1 + 56);
  v7 = *v3;
  if ( g_Feature_IntelligentCarveout )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, (struct DXGFASTMUTEX *const)(v7 + 136), 0);
    if ( g_Feature_IntelligentCarveout )
    {
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
    }
    v9 = *(_QWORD *)(v7 + 48);
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v8);
      WdLogGlobalForLineNumber = 5461;
    }
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v9 + 8) + 16LL), &ApcState);
    v10 = VidMmRotateLegacyAllocation(v5, v3, 3u, 0LL, 0LL, 0LL, 1);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -1073741558 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v10, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    VidMmDecrementRotateCount((struct VIDMM_GLOBAL_ALLOC *)v7);
    KeUnstackDetachProcess(&ApcState);
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v16);
  }
  else if ( (*(_BYTE *)(v7 + 36) & 1) != 0 )
  {
    v11 = *(_QWORD *)(v7 + 48);
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(a1);
      WdLogGlobalForLineNumber = 5512;
    }
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v11 + 8) + 16LL), &ApcState);
    v12 = VidMmRotateLegacyAllocation(v5, v3, 3u, 0LL, 0LL, 0LL, 1);
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -1073741558 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v12, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    *(_BYTE *)(v7 + 36) &= ~1u;
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    LODWORD(v15) = *(_DWORD *)(*((_QWORD *)a2 + 5) + 4LL * *(unsigned int *)(a3 + 32));
    LODWORD(v14) = 0;
    McTemplateK0ppqq_EtwWriteTransfer(
      a1,
      &EventCpuHostApertureDiscardRange,
      (unsigned int)v15,
      v5,
      *(_QWORD *)(a3 + 16),
      v14,
      v15);
  }
  VIDMM_CPU_HOST_APERTURE::UnmapRange(a2, (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)a3);
  VIDMM_CPU_HOST_APERTURE::ReleaseRange(a2, (struct VIDMM_CPU_HOST_APERTURE_RANGE *)a3, v13);
  v3[22] = 0LL;
}
