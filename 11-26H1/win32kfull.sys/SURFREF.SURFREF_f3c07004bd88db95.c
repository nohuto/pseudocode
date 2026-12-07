/*
 * XREFs of ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 * Callers:
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?SetSurfaceEff@XDCOBJ@@QEAA_NPEAVSURFACE@@@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     GrePtInSprite
 * Callees:
 *     <none>
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, struct SURFACE *a2)
{
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax

  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  PushThreadGuardedObject(
    (__int64)this,
    (__int64)this,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  if ( a2 )
  {
    *((_QWORD *)this + 4) = a2;
    v5 = Gre::Base::Globals(v4);
    INC_SHARE_REF_CNT((__int64)v5, *((_QWORD *)this + 4));
  }
  return this;
}
