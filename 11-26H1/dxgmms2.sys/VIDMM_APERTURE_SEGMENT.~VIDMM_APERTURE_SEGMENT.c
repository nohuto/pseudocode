/*
 * XREFs of ??1VIDMM_APERTURE_SEGMENT@@UEAA@XZ
 * Callers:
 *     ??_GVIDMM_APERTURE_SEGMENT@@UEAAPEAXI@Z
 * Callees:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 *     ?FreeGuardPages@VIDMM_APERTURE_SEGMENT@@AEAAXXZ
 */

void __fastcall VIDMM_APERTURE_SEGMENT::~VIDMM_APERTURE_SEGMENT(VIDMM_APERTURE_SEGMENT *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_QWORD *)this = &VIDMM_APERTURE_SEGMENT::`vftable';
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    WdLogGlobalForLineNumber = 96;
  }
  VIDMM_APERTURE_SEGMENT::FreeGuardPages(this);
  VIDMM_SEGMENT::~VIDMM_SEGMENT((PVOID *)this, v2, v3);
}
