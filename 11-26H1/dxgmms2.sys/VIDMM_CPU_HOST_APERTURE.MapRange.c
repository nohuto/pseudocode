/*
 * XREFs of ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 * Callers:
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource_New@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?GetAddressForPageTableInCpuHostAperture@VIDMM_MEMORY_SEGMENT@@QEAAPEAX_KI@Z
 *     AcquireResidentSystemAddressInCpuHostAperture
 *     MapInCpuHostAperture
 *     MapInCpuHostAperture_New
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CopyRangeToArray@VIDMM_CPU_HOST_APERTURE@@AEBAXPEAI_KPEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_N@Z
 *     ?DdiMapCpuHostAperture@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_MAPCPUHOSTAPERTURE@@@Z
 *     ?DxgAdapter@VIDMM_GLOBAL@@QEAAPEAVDXGADAPTER@@XZ
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqxQR3_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_CPU_HOST_APERTURE::MapRange(
        VIDMM_CPU_HOST_APERTURE *this,
        struct VIDMM_CPU_HOST_APERTURE_RANGE *a2,
        const struct VIDMM_PHYSICAL_ALLOC *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        bool a6)
{
  __int64 v6; // r14
  unsigned int *v10; // r15
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rsi
  __int64 v13; // rcx
  UINT64 *v14; // rbp
  SIZE_T v15; // rax
  __int64 result; // rax
  unsigned __int64 v17; // rax
  UINT64 *v18; // rcx
  void *v19; // rax
  WORD *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  struct DXGADAPTER *v25; // rax
  __int64 *v26; // r14
  __int64 v27; // r15
  _DXGKARG_MAPCPUHOSTAPERTURE v28; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v29; // [rsp+D0h] [rbp+18h]

  v6 = 0LL;
  if ( a3 )
  {
    v6 = *(_QWORD *)a3;
  }
  v10 = (unsigned int *)((char *)a2 + 36);
  if ( *((_DWORD *)a2 + 9) != -1 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 44LL, (__int64)this, (__int64)a2, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v29 = *(unsigned int *)(*((_QWORD *)this + 6) + 124LL);
  if ( a6 )
  {
    v11 = *(unsigned int *)(*((_QWORD *)this + 6) + 124LL);
    v12 = (~(unsigned __int64)(unsigned int)(v11 - 1) & (a5
                                                       + a4
                                                       + (unsigned int)(v11 - 1)
                                                       - (a4 & ~(unsigned __int64)(unsigned int)(v11 - 1))))
        / v11;
  }
  else
  {
    LODWORD(v12) = *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * *((unsigned int *)a2 + 8));
  }
  v13 = (unsigned int)v12;
  if ( *((_DWORD *)this + 16) < (unsigned int)v12 )
  {
    v15 = 8LL * (unsigned int)v12;
    if ( !is_mul_ok((unsigned int)v12, 8uLL) )
    {
      v15 = -1LL;
    }
    v14 = (UINT64 *)operator new[](v15, 0x36346956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    if ( !v14 )
    {
      WdLogSingleEntry0(3LL);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 827;
      return result;
    }
    v13 = (unsigned int)v12;
  }
  else
  {
    v14 = (UINT64 *)*((_QWORD *)this + 7);
  }
  VIDMM_CPU_HOST_APERTURE::CopyRangeToArray(this, v10, v13, a2, a6);
  v17 = a4 / v29;
  v18 = v14;
  while ( v17 < a4 / v29 + (unsigned int)v12 )
  {
    *v18++ = v17++;
  }
  *(_DWORD *)(&v28.PhysicalAdapterIndex + 1) = 0;
  if ( v6 )
  {
    v19 = *(void **)(*(_QWORD *)(v6 + 392) + 48LL);
  }
  else
  {
    v19 = 0LL;
  }
  v20 = (WORD *)*((_QWORD *)this + 6);
  v28.NumberOfPages = (unsigned int)v12;
  v28.hAllocation = v19;
  v28.pCpuHostAperturePages = v10;
  v28.pMemorySegmentPages = v14;
  v28.SegmentId = v20[32];
  v28.PhysicalAdapterIndex = v20[30];
  v21 = ADAPTER_RENDER::DdiMapCpuHostAperture(*(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)v20 + 24LL) + 3240LL), &v28);
  v24 = *(_QWORD *)this;
  if ( *(VIDMM_CPU_HOST_APERTURE **)(*(_QWORD *)this + 8LL) != this )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = v24;
  *((_QWORD *)a2 + 1) = this;
  *(_QWORD *)(v24 + 8) = a2;
  *(_QWORD *)this = a2;
  if ( v21 < 0 )
  {
    if ( (unsigned int)Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = VIDMM_GLOBAL::DxgAdapter(**((VIDMM_GLOBAL ***)this + 6));
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 45LL, (__int64)this, v6, (__int64)v25);
      WdLogGlobalForLineNumber = 217;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 45LL, (__int64)this, v6, (__int64)&v28);
    WdLogGlobalForLineNumber = 217;
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    McTemplateK0ppqqxQR3_EtwWriteTransfer(v24, v22, v23, **((_QWORD **)this + 6), *((_QWORD *)a2 + 2));
  }
  if ( *(_QWORD *)(**((_QWORD **)this + 6) + 41216LL) && (_DWORD)v12 )
  {
    v26 = (__int64 *)v14;
    v27 = (unsigned int)v12;
    do
    {
      VIDMM_GLOBAL::RecordPageMappingHistory(**((_QWORD **)this + 6), v28.SegmentId, *v26++, 1LL, 2, 0LL);
      --v27;
    }
    while ( v27 );
  }
  if ( v14 != *((UINT64 **)this + 7) )
  {
    operator delete(v14);
  }
  *((_DWORD *)a2 + 6) = v12;
  return 0LL;
}
