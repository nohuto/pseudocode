/*
 * XREFs of ??1VIDMM_SEGMENT_PBMM@@UEAA@XZ
 * Callers:
 *     ??_GVIDMM_SEGMENT_PBMM@@UEAAPEAXI@Z
 * Callees:
 *     ??_GVIDMM_CPU_HOST_APERTURE@@QEAAPEAXI@Z
 */

void __fastcall VIDMM_SEGMENT_PBMM::~VIDMM_SEGMENT_PBMM(VIDMM_SEGMENT_PBMM *this)
{
  VIDMM_CPU_HOST_APERTURE *v2; // rcx

  *(_QWORD *)this = &VIDMM_SEGMENT_PBMM::`vftable';
  v2 = (VIDMM_CPU_HOST_APERTURE *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    VIDMM_CPU_HOST_APERTURE::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 17) = 0LL;
  }
}
