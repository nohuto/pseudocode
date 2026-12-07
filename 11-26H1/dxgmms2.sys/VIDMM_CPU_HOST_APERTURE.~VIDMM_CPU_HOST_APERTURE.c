/*
 * XREFs of ??1VIDMM_CPU_HOST_APERTURE@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_CPU_HOST_APERTURE@@QEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall VIDMM_CPU_HOST_APERTURE::~VIDMM_CPU_HOST_APERTURE(VIDMM_CPU_HOST_APERTURE *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    operator delete(v2);
  }
  operator delete(*((void **)this + 7));
}
