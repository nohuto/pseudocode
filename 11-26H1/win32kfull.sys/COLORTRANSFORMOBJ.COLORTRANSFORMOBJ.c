/*
 * XREFs of ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GrepCheckBitmapBits@@YAHAEAVXDCOBJ@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 *     ?vCheckForICM@XLATE@@QEAAXPEAXK@Z
 *     BRUSHOBJ_hGetColorTransform
 *     NtGdiDeleteColorTransform
 *     XDCOBJ_vCleanupColorTransformWrap
 *     XLATEOBJ_hGetColorTransform
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 */

COLORTRANSFORMOBJ *__fastcall COLORTRANSFORMOBJ::COLORTRANSFORMOBJ(COLORTRANSFORMOBJ *this, __int64 a2)
{
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // r8

  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(this);
  v5 = Gre::Base::Globals(v4);
  LOBYTE(v6) = 14;
  *((_QWORD *)this + 4) = HmgShareLock((__int64)v5, a2, v6, 0LL);
  return this;
}
