/*
 * XREFs of ??1BRUSHSELOBJ@@QEAA@XZ
 * Callers:
 *     ?cjGetBrushOrPen@@YAJPEAXH0@Z
 *     ?GrepIcmQueryBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 *     GreExtCreatePen
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGetObjectBitmapHandle
 *     GreMarkDeletableBrush
 * Callees:
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 */

void __fastcall BRUSHSELOBJ::~BRUSHSELOBJ(BRUSHSELOBJ *this)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax

  if ( *(_QWORD *)this )
  {
    XEBRUSHOBJ::RestoreAttributes(this);
    v3 = Gre::Base::Globals(v2);
    DEC_SHARE_REF_CNT((__int64)v3, *(_QWORD *)this);
  }
  PopThreadGuardedObject((__int64)this + 16);
}
