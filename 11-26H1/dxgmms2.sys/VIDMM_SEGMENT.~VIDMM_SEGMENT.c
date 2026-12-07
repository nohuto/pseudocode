/*
 * XREFs of ??1VIDMM_SEGMENT@@UEAA@XZ
 * Callers:
 *     ??1VIDMM_APERTURE_SEGMENT@@UEAA@XZ
 *     ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 *     ??1VIDMM_PARTITION_SEGMENT@@UEAA@XZ
 *     ??1VIDMM_SYSMEM_SEGMENT@@UEAA@XZ
 *     ??_EVIDMM_SEGMENT@@UEAAPEAXI@Z
 * Callees:
 *     ??_GVIDMM_LINEAR_POOL@@QEAAPEAXI@Z
 *     ?ReportSegment@VIDMM_SEGMENT@@QEBAXXZ
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_SEGMENT::~VIDMM_SEGMENT(PVOID *this, __int64 a2, __int64 a3)
{
  _MDL *v4; // rcx
  VIDMM_LINEAR_POOL *v5; // rcx

  *this = &VIDMM_SEGMENT::`vftable';
  VIDMM_SEGMENT::ReportSegment((VIDMM_SEGMENT *)this, a2, a3);
  if ( this[14] != this + 14 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 12LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  v4 = (_MDL *)this[38];
  if ( v4 )
  {
    MmFreePagesFromMdl(v4);
    ExFreePoolWithTag(this[38], 0);
    this[38] = 0LL;
  }
  v5 = (VIDMM_LINEAR_POOL *)this[32];
  if ( v5 )
  {
    VIDMM_LINEAR_POOL::`scalar deleting destructor'(v5);
  }
}
