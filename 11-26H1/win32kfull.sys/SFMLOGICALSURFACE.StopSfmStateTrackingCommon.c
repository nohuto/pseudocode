/*
 * XREFs of ?StopSfmStateTrackingCommon@SFMLOGICALSURFACE@@AEAAJPEAUHDEV__@@@Z
 * Callers:
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     ?TryStopSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@@Z
 *     GrepSfmRemoveSurfaces
 * Callees:
 *     ?SpNotifyLSurfaceTracking@@YAJPEAUHDEV__@@PEAUHLSURF__@@H@Z
 */

__int64 __fastcall SFMLOGICALSURFACE::StopSfmStateTrackingCommon(
        SFMLOGICALSURFACE *this,
        __int64 (__fastcall **a2)(_QWORD, _QWORD, _QWORD, _QWORD))
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax

  *((_DWORD *)this + 61) &= ~8u;
  v4 = Gre::Base::Globals(this);
  DEC_SHARE_REF_CNT((__int64)v4, (__int64)this);
  if ( (*((_DWORD *)this + 61) & 0x80u) != 0 )
  {
    if ( a2 || (a2 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)this + 3)) != 0LL )
    {
      SpNotifyLSurfaceTracking(a2, *(HLSURF *)this, 0);
    }
    *((_DWORD *)this + 61) &= ~0x80u;
  }
  return 0LL;
}
