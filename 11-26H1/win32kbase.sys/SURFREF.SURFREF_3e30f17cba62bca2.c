/*
 * XREFs of ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 *     bDeleteBrush
 *     bInitBMOBJ
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, HSURF a2, struct Gre::Base::SESSION_GLOBALS *a3)
{
  unsigned int v4; // ebx

  v4 = (unsigned int)a2;
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)this);
  *((_QWORD *)this + 4) = HmgShareLock((__int64)a3, v4, 5, 0);
  return this;
}
