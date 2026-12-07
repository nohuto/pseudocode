/*
 * XREFs of ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 * Callers:
 *     ??_EVIDMM_MEMORY_SEGMENT@@UEAAPEAXI@Z
 * Callees:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 *     ??_GVIDMM_CPU_HOST_APERTURE@@QEAAPEAXI@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?VidMmReleaseUpdatePageTableChaData@@YAXPEAVVIDMM_CPU_HOST_APERTURE@@PEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 */

void __fastcall VIDMM_MEMORY_SEGMENT::~VIDMM_MEMORY_SEGMENT(
        struct VIDMM_CPU_HOST_APERTURE **this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  VIDMM_CPU_HOST_APERTURE *v5; // rcx
  struct VIDMM_CPU_HOST_APERTURE *v6; // rdx

  *this = (struct VIDMM_CPU_HOST_APERTURE *)&VIDMM_MEMORY_SEGMENT::`vftable';
  VidMmReleaseUpdatePageTableChaData(this[65], (struct VIDMM_UPDATEPAGETABLE_CHA_DATA *)(this + 66), a3);
  v5 = this[65];
  if ( v5 )
  {
    VIDMM_CPU_HOST_APERTURE::`scalar deleting destructor'(v5);
  }
  v6 = this[62];
  if ( v6 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this[1] + 3) + 224LL), v6);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v5) + 24) = this;
    WdLogGlobalForLineNumber = 328;
  }
  VIDMM_SEGMENT::~VIDMM_SEGMENT((PVOID *)this, (__int64)v6, v4);
}
