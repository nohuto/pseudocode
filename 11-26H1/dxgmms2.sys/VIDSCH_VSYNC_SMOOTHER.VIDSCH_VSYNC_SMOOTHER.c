/*
 * XREFs of ??0VIDSCH_VSYNC_SMOOTHER@@QEAA@XZ
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 */

VIDSCH_VSYNC_SMOOTHER *__fastcall VIDSCH_VSYNC_SMOOTHER::VIDSCH_VSYNC_SMOOTHER(VIDSCH_VSYNC_SMOOTHER *this)
{
  *((_QWORD *)this + 11) = 0LL;
  *(_QWORD *)this = &LinearFitT<256>::`vftable';
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 4) = 0x3FF0000000000000LL;
  LinearFitT<256>::Reset((__int64)this);
  *((_QWORD *)this + 11) = 1LL;
  *(_QWORD *)this = &VIDSCH_VSYNC_SMOOTHER::`vftable';
  return this;
}
