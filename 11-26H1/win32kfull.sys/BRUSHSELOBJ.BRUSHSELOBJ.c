/*
 * XREFs of ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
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
 *     ?bSaveAttributes@XEBRUSHOBJ@@IEAAHXZ
 */

BRUSHSELOBJ *__fastcall BRUSHSELOBJ::BRUSHSELOBJ(BRUSHSELOBJ *this, __int64 a2)
{
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rax

  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  PushThreadGuardedObject(
    (__int64)this + 16,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 16) >> 64),
    (__int64)EPALOBJ::~EPALOBJ);
  v5 = Gre::Base::Globals(v4);
  LOBYTE(v6) = 16;
  v7 = (__int64)v5;
  v8 = HmgShareLock((__int64)v5, a2, v6, 0LL);
  *(_QWORD *)this = v8;
  if ( v8 && !(unsigned int)XEBRUSHOBJ::bSaveAttributes(this) )
  {
    DEC_SHARE_REF_CNT(v7, *(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
  return this;
}
