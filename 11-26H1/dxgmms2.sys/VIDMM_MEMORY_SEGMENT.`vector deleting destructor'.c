/*
 * XREFs of ??_EVIDMM_MEMORY_SEGMENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

struct VIDMM_CPU_HOST_APERTURE **__fastcall VIDMM_MEMORY_SEGMENT::`vector deleting destructor'(
        struct VIDMM_CPU_HOST_APERTURE **this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  VIDMM_MEMORY_SEGMENT::~VIDMM_MEMORY_SEGMENT(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
