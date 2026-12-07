/*
 * XREFs of _dynamic_atexit_destructor_for__CProjectedShadow::s_cpMaskForBlur__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__CProjectedShadow::s_cpMaskForBlur__()
{
  __int64 result; // rax

  if ( CProjectedShadow::s_cpMaskForBlur )
  {
    return CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)CProjectedShadow::s_cpMaskForBlur);
  }
  return result;
}
