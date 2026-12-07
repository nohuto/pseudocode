/*
 * XREFs of ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 * Callers:
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 *     _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 *     bDeleteBrush
 * Callees:
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 */

__int64 __fastcall SURFREF::bDeleteSurface(SURFREF *this, struct Gre::Base::SESSION_GLOBALS *a2, int a3)
{
  __int64 result; // rax

  result = SURFACE::bDeleteSurface(*((_QWORD *)this + 4), (__int64)a2, 0, a3);
  if ( (_DWORD)result )
  {
    *((_QWORD *)this + 4) = 0LL;
  }
  return result;
}
