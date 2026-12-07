/*
 * XREFs of ??0SFMALTLOGICALSURFACEREF@@QEAA@PEAUHLSURF__@@@Z
 * Callers:
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreSetRedirectionSurfaceSignaling
 * Callees:
 *     <none>
 */

SFMALTLOGICALSURFACEREF *__fastcall SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF(
        SFMALTLOGICALSURFACEREF *this,
        __int64 a2)
{
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // r8

  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  PushThreadGuardedObject(
    (__int64)this,
    (__int64)this,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  *((_QWORD *)this + 4) = 0LL;
  if ( a2 )
  {
    v5 = Gre::Base::Globals(v4);
    LOBYTE(v6) = 18;
    *((_QWORD *)this + 4) = HmgShareLock((__int64)v5, a2, v6, 0LL);
  }
  return this;
}
