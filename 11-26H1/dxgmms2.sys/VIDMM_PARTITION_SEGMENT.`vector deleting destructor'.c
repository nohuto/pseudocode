/*
 * XREFs of ??_EVIDMM_PARTITION_SEGMENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PARTITION_SEGMENT@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

PVOID *__fastcall VIDMM_PARTITION_SEGMENT::`vector deleting destructor'(PVOID *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  VIDMM_PARTITION_SEGMENT::~VIDMM_PARTITION_SEGMENT(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
