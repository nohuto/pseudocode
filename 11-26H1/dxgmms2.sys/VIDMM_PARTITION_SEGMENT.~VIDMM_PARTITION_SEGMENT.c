/*
 * XREFs of ??1VIDMM_PARTITION_SEGMENT@@UEAA@XZ
 * Callers:
 *     ??_EVIDMM_PARTITION_SEGMENT@@UEAAPEAXI@Z
 * Callees:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 */

void __fastcall VIDMM_PARTITION_SEGMENT::~VIDMM_PARTITION_SEGMENT(PVOID *this, __int64 a2, __int64 a3)
{
  *this = &VIDMM_PARTITION_SEGMENT::`vftable';
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    WdLogGlobalForLineNumber = 482;
  }
  VIDMM_SEGMENT::~VIDMM_SEGMENT(this, a2, a3);
}
