/*
 * XREFs of ??_GVIDMM_CPU_HOST_APERTURE@@QEAAPEAXI@Z
 * Callers:
 *     ??1VIDMM_MEMORY_SEGMENT@@UEAA@XZ
 *     ??1VIDMM_SEGMENT_PBMM@@UEAA@XZ
 * Callees:
 *     ??1VIDMM_CPU_HOST_APERTURE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_CPU_HOST_APERTURE *__fastcall VIDMM_CPU_HOST_APERTURE::`scalar deleting destructor'(
        VIDMM_CPU_HOST_APERTURE *this)
{
  VIDMM_CPU_HOST_APERTURE::~VIDMM_CPU_HOST_APERTURE(this);
  operator delete(this);
  return this;
}
